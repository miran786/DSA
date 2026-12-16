#include <bits/stdc++.h>
using namespace std;

class ListNode {
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

class Solution {
  public:
    ListNode* insertBeforeX(ListNode* head, int X, int val) {
        ListNode* curr = head;
        ListNode* prev = head;
        if(head == nullptr)
        {
            return nullptr;
        }

        if(head->data == X)
        {
            ListNode* new_node = new ListNode(val);
            new_node->next = head;
            return new_node;
        }
        while(curr != nullptr)
        {
            if(curr->data == X)
            {
                ListNode* new_node = new ListNode(val);
                prev->next = new_node;
                new_node->next = curr;
                return head;
            }
            prev=curr;
            curr = curr->next;
        }
        return head;
    }
};

ListNode* buildList(const vector<int>& vals) {
    ListNode* head = nullptr;
    ListNode* tail = nullptr;
    for (int v : vals) {
        ListNode* node = new ListNode(v);
        if (!head) head = node;
        else tail->next = node;
        tail = node;
    }
    return head;
}

void printList(ListNode* node) {
    cout << "[";
    bool first = true;
    for (ListNode* cur = node; cur != nullptr; cur = cur->next) {
        if (!first) cout << ", ";
        cout << cur->data;
        first = false;
    }
    cout << "]";
}

int main() {
    Solution obj;

    // Test Case 1 (Example 1: insert 5 before 2)
    ListNode* head1 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], X = 2, val = 5" << endl;
    ListNode* output1 = obj.insertBeforeX(head1, 2, 5);
    cout << "Output: "; printList(output1); cout << endl;
    cout << "Expected: [1, 5, 2, 3]" << endl << endl;

    // Test Case 2 (Example 2: X not present, list unchanged)
    ListNode* head2 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], X = 7, val = 5" << endl;
    ListNode* output2 = obj.insertBeforeX(head2, 7, 5);
    cout << "Output: "; printList(output2); cout << endl;
    cout << "Expected: [1, 2, 3]" << endl << endl;

    // Test Case 3 (edge: X is the head, so the head must change)
    ListNode* head3 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], X = 1, val = 0" << endl;
    ListNode* output3 = obj.insertBeforeX(head3, 1, 0);
    cout << "Output: "; printList(output3); cout << endl;
    cout << "Expected: [0, 1, 2, 3]" << endl << endl;

    // Test Case 4 (edge: X is the last node)
    ListNode* head4 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], X = 3, val = 9" << endl;
    ListNode* output4 = obj.insertBeforeX(head4, 3, 9);
    cout << "Output: "; printList(output4); cout << endl;
    cout << "Expected: [1, 2, 9, 3]" << endl << endl;

    // Test Case 5 (edge: empty list, nothing to insert before)
    ListNode* head5 = buildList({});
    cout << "Input: [], X = 1, val = 5" << endl;
    ListNode* output5 = obj.insertBeforeX(head5, 1, 5);
    cout << "Output: "; printList(output5); cout << endl;
    cout << "Expected: []" << endl << endl;

    // Test Case 6 (edge: single node that matches X, head changes)
    ListNode* head6 = buildList({5});
    cout << "Input: [5], X = 5, val = 0" << endl;
    ListNode* output6 = obj.insertBeforeX(head6, 5, 0);
    cout << "Output: "; printList(output6); cout << endl;
    cout << "Expected: [0, 5]" << endl << endl;

    // Test Case 7 (edge: single node, X not present)
    ListNode* head7 = buildList({5});
    cout << "Input: [5], X = 4, val = 0" << endl;
    ListNode* output7 = obj.insertBeforeX(head7, 4, 0);
    cout << "Output: "; printList(output7); cout << endl;
    cout << "Expected: [5]" << endl << endl;

    // Test Case 8 (edge: X appears twice, insert before the first occurrence)
    ListNode* head8 = buildList({4, 2, 4});
    cout << "Input: [4, 2, 4], X = 4, val = 9" << endl;
    ListNode* output8 = obj.insertBeforeX(head8, 4, 9);
    cout << "Output: "; printList(output8); cout << endl;
    cout << "Expected: [9, 4, 2, 4]" << endl << endl;

    return 0;
}
