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
    bool searchKey(ListNode* head, int key) {

        ListNode* curr = head;

        while(curr != nullptr)
        {
            if(curr->data == key)
            {
                return true;
            }
            curr = curr->next;
        }
        return false;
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

int main() {
    Solution obj;

    // Test Case 1 (Example 1: key present in the middle)
    ListNode* head1 = buildList({1, 2, 3, 4});
    cout << "Input: [1, 2, 3, 4], key = 3" << endl;
    cout << "Output: " << (obj.searchKey(head1, 3) ? "true" : "false") << endl;
    cout << "Expected: true" << endl << endl;

    // Test Case 2 (Example 2: key not present)
    ListNode* head2 = buildList({7, 8, 9, 10, 11});
    cout << "Input: [7, 8, 9, 10, 11], key = 5" << endl;
    cout << "Output: " << (obj.searchKey(head2, 5) ? "true" : "false") << endl;
    cout << "Expected: false" << endl << endl;

    // Test Case 3 (edge: empty list)
    ListNode* head3 = buildList({});
    cout << "Input: [], key = 1" << endl;
    cout << "Output: " << (obj.searchKey(head3, 1) ? "true" : "false") << endl;
    cout << "Expected: false" << endl << endl;

    // Test Case 4 (edge: single node, key matches)
    ListNode* head4 = buildList({5});
    cout << "Input: [5], key = 5" << endl;
    cout << "Output: " << (obj.searchKey(head4, 5) ? "true" : "false") << endl;
    cout << "Expected: true" << endl << endl;

    // Test Case 5 (edge: single node, key does not match)
    ListNode* head5 = buildList({5});
    cout << "Input: [5], key = 4" << endl;
    cout << "Output: " << (obj.searchKey(head5, 4) ? "true" : "false") << endl;
    cout << "Expected: false" << endl << endl;

    // Test Case 6 (edge: key is the head value)
    ListNode* head6 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], key = 1" << endl;
    cout << "Output: " << (obj.searchKey(head6, 1) ? "true" : "false") << endl;
    cout << "Expected: true" << endl << endl;

    // Test Case 7 (edge: key is the last node)
    ListNode* head7 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], key = 3" << endl;
    cout << "Output: " << (obj.searchKey(head7, 3) ? "true" : "false") << endl;
    cout << "Expected: true" << endl << endl;

    // Test Case 8 (edge: key just outside the range of values)
    ListNode* head8 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], key = 0" << endl;
    cout << "Output: " << (obj.searchKey(head8, 0) ? "true" : "false") << endl;
    cout << "Expected: false" << endl << endl;

    return 0;
}
