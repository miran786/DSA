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
    ListNode* deleteElement(ListNode* head, int x) {
        ListNode* curr = head;
        ListNode* prev = head;
        if(curr == nullptr)
        {
            return nullptr;
        }
        while (curr != nullptr)
        {   if(curr->data==x && curr==head)
            {
                head=curr->next;
                return head;
            }
            

            if(curr->data == x)
            {
                prev->next=curr->next;
                return head;
            }
            
            prev = curr;
            curr=curr->next;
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

    // Test Case 1 (Example 1: X is in the list, last node removed)
    ListNode* head1 = buildList({3, 4, 5});
    cout << "Input: [3, 4, 5], X = 5" << endl;
    ListNode* output1 = obj.deleteElement(head1, 5);
    cout << "Output: "; printList(output1); cout << endl;
    cout << "Expected: [3, 4]" << endl << endl;

    // Test Case 2 (Example 2: X not in the list, nothing removed)
    ListNode* head2 = buildList({3, 4, 5});
    cout << "Input: [3, 4, 5], X = 7" << endl;
    ListNode* output2 = obj.deleteElement(head2, 7);
    cout << "Output: "; printList(output2); cout << endl;
    cout << "Expected: [3, 4, 5]" << endl << endl;

    // Test Case 3 (edge: empty list, head is nullptr)
    ListNode* head3 = buildList({});
    cout << "Input: [], X = 5" << endl;
    ListNode* output3 = obj.deleteElement(head3, 5);
    cout << "Output: "; printList(output3); cout << endl;
    cout << "Expected: []" << endl << endl;

    // Test Case 4 (edge: single node, it is the target, list becomes empty)
    ListNode* head4 = buildList({5});
    cout << "Input: [5], X = 5" << endl;
    ListNode* output4 = obj.deleteElement(head4, 5);
    cout << "Output: "; printList(output4); cout << endl;
    cout << "Expected: []" << endl << endl;

    // Test Case 5 (edge: single node, not the target, nothing removed)
    ListNode* head5 = buildList({5});
    cout << "Input: [5], X = 8" << endl;
    ListNode* output5 = obj.deleteElement(head5, 8);
    cout << "Output: "; printList(output5); cout << endl;
    cout << "Expected: [5]" << endl << endl;

    // Test Case 6 (edge: target is the head, new head must be returned)
    ListNode* head6 = buildList({3, 4, 5});
    cout << "Input: [3, 4, 5], X = 3" << endl;
    ListNode* output6 = obj.deleteElement(head6, 3);
    cout << "Output: "; printList(output6); cout << endl;
    cout << "Expected: [4, 5]" << endl << endl;

    // Test Case 7 (edge: target in the middle, neighbours get linked)
    ListNode* head7 = buildList({3, 4, 5});
    cout << "Input: [3, 4, 5], X = 4" << endl;
    ListNode* output7 = obj.deleteElement(head7, 4);
    cout << "Output: "; printList(output7); cout << endl;
    cout << "Expected: [3, 5]" << endl << endl;

    return 0;
}
