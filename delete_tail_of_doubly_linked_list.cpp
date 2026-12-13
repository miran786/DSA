#include <bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode *prev;
    ListNode() : val(0), next(nullptr), prev(nullptr) {}
    ListNode(int data1) : val(data1), next(nullptr), prev(nullptr) {}
    ListNode(int data1, ListNode *next1, ListNode *prev1)
        : val(data1), next(next1), prev(prev1) {}
};

class Solution {
public:
    ListNode* deleteTail(ListNode* head) {
        ListNode* curr = head;
        ListNode* secondLast = head;
        if (head == nullptr || head->next == nullptr)
        {
            return nullptr;
        }
        while (curr->next != nullptr)
        {
            secondLast = curr;
            curr = curr->next;
        }

        secondLast->next = nullptr;

        return head;
    }
};

ListNode* buildDLL(const vector<int>& arr) {
    if (arr.empty()) return nullptr;
    ListNode* head = new ListNode(arr[0]);
    ListNode* curr = head;
    for (size_t i = 1; i < arr.size(); ++i) {
        ListNode* temp = new ListNode(arr[i], nullptr, curr);
        curr->next = temp;
        curr = temp;
    }
    return head;
}

void printList(ListNode* node) {
    cout << "[";
    bool first = true;
    for (ListNode* cur = node; cur != nullptr; cur = cur->next) {
        if (!first) cout << ", ";
        cout << cur->val;
        first = false;
    }
    cout << "]";
}

int main() {
    Solution obj;

    // Test Case 1 (Example 1: remove the last of three nodes)
    ListNode* head1 = buildDLL({1, 2, 3});
    cout << "Input: [1, 2, 3]" << endl;
    ListNode* output1 = obj.deleteTail(head1);
    cout << "Output: "; printList(output1); cout << endl;
    cout << "Expected: [1, 2]" << endl << endl;

    // Test Case 2 (Example 2: single node, list becomes empty)
    ListNode* head2 = buildDLL({7});
    cout << "Input: [7]" << endl;
    ListNode* output2 = obj.deleteTail(head2);
    cout << "Output: "; printList(output2); cout << endl;
    cout << "Expected: []" << endl << endl;

    // Test Case 3 (edge: empty list, nothing to remove)
    ListNode* head3 = buildDLL({});
    cout << "Input: []" << endl;
    ListNode* output3 = obj.deleteTail(head3);
    cout << "Output: "; printList(output3); cout << endl;
    cout << "Expected: []" << endl << endl;

    // Test Case 4 (edge: two nodes, new tail must have next = nullptr)
    ListNode* head4 = buildDLL({1, 2});
    cout << "Input: [1, 2]" << endl;
    ListNode* output4 = obj.deleteTail(head4);
    cout << "Output: "; printList(output4); cout << endl;
    cout << "Expected: [1]" << endl << endl;

    // Test Case 5 (edge: longer list, only the last node is removed)
    ListNode* head5 = buildDLL({1, 2, 3, 4, 5});
    cout << "Input: [1, 2, 3, 4, 5]" << endl;
    ListNode* output5 = obj.deleteTail(head5);
    cout << "Output: "; printList(output5); cout << endl;
    cout << "Expected: [1, 2, 3, 4]" << endl << endl;

    // Test Case 6 (edge: duplicate values, the tail is removed by position not value)
    ListNode* head6 = buildDLL({5, 5});
    cout << "Input: [5, 5]" << endl;
    ListNode* output6 = obj.deleteTail(head6);
    cout << "Output: "; printList(output6); cout << endl;
    cout << "Expected: [5]" << endl << endl;

    return 0;
}
