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
    ListNode* insertAtTail(ListNode* head, int x) {

        ListNode* curr = head;
        if(curr == nullptr)
        {
            head = new ListNode(x);
            return head;

        }
        while(curr->next != nullptr)
        {
            curr=curr->next;
        }

        ListNode* new_node = new ListNode(x);
        curr->next=new_node;
       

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

    // Test Case 1 (Example 1: append 7 after the last node)
    ListNode* head1 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], X = 7" << endl;
    ListNode* output1 = obj.insertAtTail(head1, 7);
    cout << "Output: "; printList(output1); cout << endl;
    cout << "Expected: [1, 2, 3, 7]" << endl << endl;

    // Test Case 2 (Example 2: empty list, new node becomes the only node)
    ListNode* head2 = buildList({});
    cout << "Input: [], X = 0" << endl;
    ListNode* output2 = obj.insertAtTail(head2, 0);
    cout << "Output: "; printList(output2); cout << endl;
    cout << "Expected: [0]" << endl << endl;

    // Test Case 3 (edge: single node, new node goes after it and becomes the tail)
    ListNode* head3 = buildList({5});
    cout << "Input: [5], X = 0" << endl;
    ListNode* output3 = obj.insertAtTail(head3, 0);
    cout << "Output: "; printList(output3); cout << endl;
    cout << "Expected: [5, 0]" << endl << endl;

    // Test Case 4 (edge: negative value appended to a list)
    ListNode* head4 = buildList({3});
    cout << "Input: [3], X = -1" << endl;
    ListNode* output4 = obj.insertAtTail(head4, -1);
    cout << "Output: "; printList(output4); cout << endl;
    cout << "Expected: [3, -1]" << endl << endl;

    // Test Case 5 (edge: duplicate values, X equals the existing values)
    ListNode* head5 = buildList({4, 4});
    cout << "Input: [4, 4], X = 4" << endl;
    ListNode* output5 = obj.insertAtTail(head5, 4);
    cout << "Output: "; printList(output5); cout << endl;
    cout << "Expected: [4, 4, 4]" << endl << endl;

    return 0;
}
