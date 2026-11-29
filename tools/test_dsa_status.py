"""Offline tests for tools/dsa_status.py. Run: python3 -I tools/test_dsa_status.py
Each test feeds build() a small made-up log, plan and links file, so no real file is read or changed
and nothing is fetched."""
import argparse
import datetime as dt
import os
import sys
import unittest

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import dsa_status  # noqa: E402

PLAN = """## Phase 1
1. **Alpha:** Medium One; Hard One; Medium Two; Easy One.
2. **Beta:** Easy Two; Medium Three.

- **Parked Hards:** Hard One.
"""

LINKS = """section,name,sheet,striver,tuf_plus,leetcode,difficulty
x,Medium One,s,u,,,Medium
x,Hard One,s,u,,,Hard
x,Medium Two,s,u,,,Medium
x,Easy One,s,u,,,Easy
x,Easy Two,s,u,,,Easy
x,Medium Three,s,u,,,
x,Old Red,s,u,,,Easy
x,Old Yellow,s,u,,,Medium
"""

MON_TO_FRI = ("2026-11-30", "2026-12-01", "2026-12-02", "2026-12-03", "2026-12-04")
MONDAY, SATURDAY, SUNDAY = MON_TO_FRI[0], "2026-12-05", "2026-12-06"
MODES = ("normal", "exam", "drive", "rest")


def row(num, name, level):
    return "| %d | %s | `a.cpp` | `f()` | t | ✅ solved | %s | 2026-11-01 | 2026-11-0%d |\n" % (num, name, level, num)


# Two revisits that are long overdue on every test day: Old Red comes before Old Yellow.
REVISITS = row(1, "Old Red", "🔴") + row(2, "Old Yellow", "🟡")


def solved(*names):
    """REVISITS plus these problems solved alone (green rows never come back as revisits)."""
    return REVISITS + "".join(row(3 + i, n, "🟢") for i, n in enumerate(names))


def new(name):
    return ("new", name)


def rev(name):
    return ("revisit", name)


class T(unittest.TestCase):
    def status(self, for_day, mode, assigned=None, log=REVISITS):
        closed = (dt.date.fromisoformat(for_day) - dt.timedelta(days=1)).isoformat()
        args = argparse.Namespace(date=closed, for_=for_day, mode=mode, assigned=assigned,
                                  extra_done=None, extra_revisit=None)
        return dsa_status.build(args, {"PROBLEM_LOG.md": log, "DSA_Calendar_Plan.md": PLAN,
                                       "links.csv": LINKS})

    def picks(self, for_day, mode, assigned=None, log=REVISITS):
        return [(i["kind"], i["name"]) for i in self.status(for_day, mode, assigned, log)["set"]]

    def check(self, table, **kw):
        """table: {mode: (set Monday to Friday, set on Saturday, set on Sunday)}"""
        self.assertEqual(set(table), set(MODES))
        for mode, (weekday, saturday, sunday) in table.items():
            for for_day, want in [(d, weekday) for d in MON_TO_FRI] + [(SATURDAY, saturday), (SUNDAY, sunday)]:
                with self.subTest(mode=mode, day=for_day):
                    self.assertEqual(self.picks(for_day, mode, **kw), want)

    def test_every_mode_on_weekdays_saturday_and_sunday(self):
        full, one = [new("Medium One"), rev("Old Red")], [new("Medium One")]
        easy = [new("Easy One")]
        self.check({
            "normal": (full, full, one),
            "exam": (full, one, one),
            "drive": (easy + [rev("Old Red")], easy, easy),
            "rest": (easy, easy, easy),
        })

    def test_rolled_over_new_goes_first_but_an_easy_one_passes_it_in_drive_and_rest(self):
        full, one = [new("Medium Two"), rev("Old Red")], [new("Medium Two")]
        easy = [new("Easy One")]
        self.check({
            "normal": (full, full, one),
            "exam": (full, one, one),
            "drive": (easy + [rev("Old Red")], easy, easy),
            "rest": (easy, easy, easy),
        }, assigned="Medium Two")
        self.assertFalse(self.status(MONDAY, "rest", "Medium Two")["set"][0]["rolled_over"])

    def test_rolled_over_easy_stays_first_in_every_mode(self):
        full, one = [new("Easy Two"), rev("Old Red")], [new("Easy Two")]
        self.check({
            "normal": (full, full, one),
            "exam": (full, one, one),
            "drive": (full, one, one),
            "rest": (one, one, one),
        }, assigned="Easy Two")

    def test_no_easy_left_falls_back_to_the_next_problem(self):
        log = solved("Easy One", "Easy Two")
        for assigned, name in ((None, "Medium One"), ("Medium Two", "Medium Two")):
            full, one = [new(name), rev("Old Red")], [new(name)]
            self.check({
                "normal": (full, full, one),
                "exam": (full, one, one),
                "drive": (full, one, one),
                "rest": (one, one, one),
            }, assigned=assigned, log=log)

    def test_parked_hard_is_skipped(self):
        log = solved("Medium One", "Easy One", "Easy Two")  # the Hard is now first in the plan
        for mode in MODES:
            for for_day in (MONDAY, SATURDAY, SUNDAY):
                with self.subTest(mode=mode, day=for_day):
                    self.assertEqual(self.picks(for_day, mode, log=log)[0], new("Medium Two"))

    def test_dry_pool_gives_a_second_new_monday_to_friday_only(self):
        two, one = [new("Medium One"), new("Medium Two")], [new("Medium One")]
        easy = [new("Easy One")]
        self.check({
            "normal": (two, one, one),
            "exam": (two, one, one),
            "drive": (easy + [new("Easy Two")], easy, easy),
            "rest": (easy, easy, easy),
        }, log="")

    def test_rolled_over_revisit_waits_for_a_revisit_day(self):
        full, one = [new("Medium One"), rev("Old Yellow")], [new("Medium One")]
        easy = [new("Easy One")]
        self.check({
            "normal": (full, full, one),
            "exam": (full, one, one),
            "drive": (easy + [rev("Old Yellow")], easy, easy),
            "rest": (easy, easy, easy),
        }, assigned="Old Yellow")

    def test_weekend_text_names_a_new_problem(self):
        for mode in MODES:
            for for_day in (SATURDAY, SUNDAY):
                with self.subTest(mode=mode, day=for_day):
                    out = dsa_status.text(self.status(for_day, mode))
                    self.assertIn("Set for %s:\n- DSA new: " % for_day, out)


if __name__ == "__main__":
    unittest.main(verbosity=1)
