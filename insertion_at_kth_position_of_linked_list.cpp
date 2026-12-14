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
    ListNode* insertAtKth(ListNode* head, int x, int k) {
        ListNode* curr = head;
        ListNode* prev = head;
        if(k == 1)
        {
            ListNode* new_node = new ListNode(x);
            new_node->next=head;
            return new_node;
        }
        if(curr == nullptr)
        {
            ListNode* next_node = new ListNode(x);
            return next_node;
        }
        int count = 1;
        while(curr != nullptr && count != k  )
        {
            //cout<< "count is "<< count<<endl;
            prev = curr;
            curr=curr->next;
            count++;
        }
        if(curr==nullptr)
        {
            ListNode* new_node = new ListNode(x);
            prev->next=new_node;
            return head;
        }
         ListNode* new_node = new ListNode(x);
         prev->next = new_node;
         //cout<< " curr is "<<curr->data<<endl;
         new_node->next=curr;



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

    // Test Case 1 (Example 1: insert 5 as the 2nd node)
    ListNode* head1 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], X = 5, K = 2" << endl;
    ListNode* output1 = obj.insertAtKth(head1, 5, 2);
    cout << "Output: "; printList(output1); cout << endl;
    cout << "Expected: [1, 5, 2, 3]" << endl << endl;

    // Test Case 2 (Example 2: empty list, new node becomes the only node)
    ListNode* head2 = buildList({});
    cout << "Input: [], X = 7, K = 1" << endl;
    ListNode* output2 = obj.insertAtKth(head2, 7, 1);
    cout << "Output: "; printList(output2); cout << endl;
    cout << "Expected: [7]" << endl << endl;

    // Test Case 3 (edge: K = 1 on a non-empty list, head must change)
    ListNode* head3 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], X = 0, K = 1" << endl;
    ListNode* output3 = obj.insertAtKth(head3, 0, 1);
    cout << "Output: "; printList(output3); cout << endl;
    cout << "Expected: [0, 1, 2, 3]" << endl << endl;

    // Test Case 4 (edge: K = n + 1, insert after the last node)
    ListNode* head4 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3], X = 9, K = 4" << endl;
    ListNode* output4 = obj.insertAtKth(head4, 9, 4);
    cout << "Output: "; printList(output4); cout << endl;
    cout << "Expected: [1, 2, 3, 9]" << endl << endl;

    // Test Case 5 (edge: single node, K = 2 appends after it)
    ListNode* head5 = buildList({5});
    cout << "Input: [5], X = 0, K = 2" << endl;
    ListNode* output5 = obj.insertAtKth(head5, 0, 2);
    cout << "Output: "; printList(output5); cout << endl;
    cout << "Expected: [5, 0]" << endl << endl;

    // Test Case 6 (edge: single node, K = 1 goes before it)
    ListNode* head6 = buildList({5});
    cout << "Input: [5], X = 0, K = 1" << endl;
    ListNode* output6 = obj.insertAtKth(head6, 0, 1);
    cout << "Output: "; printList(output6); cout << endl;
    cout << "Expected: [0, 5]" << endl << endl;

    // Test Case 7 (edge: duplicate values, X equals the existing values)
    ListNode* head7 = buildList({4, 4});
    cout << "Input: [4, 4], X = 4, K = 2" << endl;
    ListNode* output7 = obj.insertAtKth(head7, 4, 2);
    cout << "Output: "; printList(output7); cout << endl;
    cout << "Expected: [4, 4, 4]" << endl << endl;

    return 0;
}
