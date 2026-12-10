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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* slow= head;
        ListNode* fast=head;
        ListNode* prev= head;

        if(head==nullptr || head->next==nullptr)
        {
            return nullptr;
        }
        while(fast != nullptr && fast->next!=nullptr)
        {
            prev=slow;
            slow= slow->next;
            fast=fast->next->next;
        }
      //  cout<<"slow :"<<slow->data<<endl;
      //  cout<<"prev"<<prev->data<<endl;
        //cout<<"fast: "<<fast->data<<endl;
        
        prev->next=slow->next;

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

    // Test Case 1 (Example 1: n = 5, middle is the 3rd node)
    ListNode* head1 = buildList({1, 2, 3, 4, 5});
    cout << "Input: [1, 2, 3, 4, 5]" << endl;
    ListNode* output1 = obj.deleteMiddle(head1);
    cout << "Output: "; printList(output1); cout << endl;
    cout << "Expected: [1, 2, 4, 5]" << endl << endl;

    // Test Case 2 (Example 2: n = 4, middle is the 3rd node)
    ListNode* head2 = buildList({7, 6, 5, 4});
    cout << "Input: [7, 6, 5, 4]" << endl;
    ListNode* output2 = obj.deleteMiddle(head2);
    cout << "Output: "; printList(output2); cout << endl;
    cout << "Expected: [7, 6, 4]" << endl << endl;

    // Test Case 3 (edge: single node, the only node is the middle and gets removed)
    ListNode* head3 = buildList({9});
    cout << "Input: [9]" << endl;
    ListNode* output3 = obj.deleteMiddle(head3);
    cout << "Output: "; printList(output3); cout << endl;
    cout << "Expected: []" << endl << endl;

    // Test Case 4 (edge: two nodes, middle is the 2nd node, the tail)
    ListNode* head4 = buildList({1, 2});
    cout << "Input: [1, 2]" << endl;
    ListNode* output4 = obj.deleteMiddle(head4);
    cout << "Output: "; printList(output4); cout << endl;
    cout << "Expected: [1]" << endl << endl;

    // Test Case 5 (edge: three nodes, middle is the 2nd node)
    ListNode* head5 = buildList({1, 2, 3});
    cout << "Input: [1, 2, 3]" << endl;
    ListNode* output5 = obj.deleteMiddle(head5);
    cout << "Output: "; printList(output5); cout << endl;
    cout << "Expected: [1, 3]" << endl << endl;

    // Test Case 6 (edge: six nodes, even length, middle is the 4th node)
    ListNode* head6 = buildList({1, 2, 3, 4, 5, 6});
    cout << "Input: [1, 2, 3, 4, 5, 6]" << endl;
    ListNode* output6 = obj.deleteMiddle(head6);
    cout << "Output: "; printList(output6); cout << endl;
    cout << "Expected: [1, 2, 3, 5, 6]" << endl << endl;

    // Test Case 7 (edge: all duplicates, only the middle position may be removed)
    ListNode* head7 = buildList({2, 2, 2, 2});
    cout << "Input: [2, 2, 2, 2]" << endl;
    ListNode* output7 = obj.deleteMiddle(head7);
    cout << "Output: "; printList(output7); cout << endl;
    cout << "Expected: [2, 2, 2]" << endl << endl;

    return 0;
}
