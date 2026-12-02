#include <bits/stdc++.h>
using namespace std;

class ListNode {
  public:
    int data;
    ListNode *prev;
    ListNode *next;
    ListNode() : data(0), prev(nullptr), next(nullptr) {}
    ListNode(int x) : data(x), prev(nullptr), next(nullptr) {}
    ListNode(int x, ListNode *prev, ListNode *next) : data(x), prev(prev), next(next) {}
};

class Solution {
  public:
    ListNode *arrayToDoublyLinkedList(vector<int> &arr) {
        if(arr.size()==0)
        {
            return nullptr;
        }
        ListNode* prev= nullptr;
        ListNode* curr = new ListNode(arr[0]);
        ListNode* head = curr;
        for(int i = 1; i<arr.size(); i++)
        {
            curr->prev=prev;
            prev=curr;
            ListNode* next_node = new ListNode(arr[i]);
            curr->next=next_node;
            curr=next_node;

        }
        curr->prev=prev;
        return head;
    }
};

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

void printBackward(ListNode* node) {
    cout << "[";
    ListNode* tail = node;
    while (tail && tail->next) tail = tail->next;
    bool first = true;
    for (ListNode* cur = tail; cur != nullptr; cur = cur->prev) {
        if (!first) cout << ", ";
        cout << cur->data;
        first = false;
    }
    cout << "]";
}

int main() {
    Solution obj;

    // Test Case 1 (Example 1)
    vector<int> arr1 = {1, 2, 3, 4};
    cout << "Input: [1, 2, 3, 4]" << endl;
    ListNode* output1 = obj.arrayToDoublyLinkedList(arr1);
    cout << "Output: "; printList(output1); cout << endl;
    cout << "Backward: "; printBackward(output1); cout << endl;
    cout << "Expected: [1, 2, 3, 4]" << endl << endl;

    // Test Case 2 (Example 2)
    vector<int> arr2 = {7, 7};
    cout << "Input: [7, 7]" << endl;
    ListNode* output2 = obj.arrayToDoublyLinkedList(arr2);
    cout << "Output: "; printList(output2); cout << endl;
    cout << "Backward: "; printBackward(output2); cout << endl;
    cout << "Expected: [7, 7]" << endl << endl;

    // Test Case 3 (edge: empty array, should return nullptr)
    vector<int> arr3 = {};
    cout << "Input: []" << endl;
    ListNode* output3 = obj.arrayToDoublyLinkedList(arr3);
    cout << "Output: "; printList(output3); cout << endl;
    cout << "Backward: "; printBackward(output3); cout << endl;
    cout << "Expected: []" << endl << endl;

    // Test Case 4 (edge: single element, head is also the tail)
    vector<int> arr4 = {5};
    cout << "Input: [5]" << endl;
    ListNode* output4 = obj.arrayToDoublyLinkedList(arr4);
    cout << "Output: "; printList(output4); cout << endl;
    cout << "Backward: "; printBackward(output4); cout << endl;
    cout << "Expected: [5]" << endl << endl;

    // Test Case 5 (edge: negatives and zero)
    vector<int> arr5 = {-3, 0, 9, -1};
    cout << "Input: [-3, 0, 9, -1]" << endl;
    ListNode* output5 = obj.arrayToDoublyLinkedList(arr5);
    cout << "Output: "; printList(output5); cout << endl;
    cout << "Backward: "; printBackward(output5); cout << endl;
    cout << "Expected: [-3, 0, 9, -1]" << endl << endl;

    // Test Case 6 (edge: two elements, prev of the second node must point back)
    vector<int> arr6 = {10, 20};
    cout << "Input: [10, 20]" << endl;
    ListNode* output6 = obj.arrayToDoublyLinkedList(arr6);
    cout << "Output: "; printList(output6); cout << endl;
    cout << "Backward: "; printBackward(output6); cout << endl;
    cout << "Expected: [10, 20]" << endl << endl;

    return 0;
}
