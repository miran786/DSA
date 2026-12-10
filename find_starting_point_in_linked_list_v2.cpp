#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int d) : data(d), next(nullptr) {}
};

class Solution {
  public:
    Node* findStartingPoint(Node* head) {
        Node* slow = head;
        Node* fast = head;
        if(head == nullptr )
        {
            return nullptr;
        }
        while(fast != nullptr && fast->next != nullptr)
        {
            slow = slow->next;
            fast = fast->next->next;
            
            if(slow == fast)
            {
        
                slow= head;
                while (fast != nullptr && fast->next != nullptr)
                {
                    
                    slow=slow->next;
                    fast=fast->next;
                    if(slow==fast)
                    {
                        return slow;
                    }
                }
               
                
            }
            
          

        }
        return nullptr;
        
    }
};

// Builds the list from vals. If pos != -1, the last node links back to vals[pos].
Node* buildList(const vector<int>& vals, int pos) {
    Node* head = nullptr;
    Node* tail = nullptr;
    vector<Node*> nodes;
    for (int v : vals) {
        Node* node = new Node(v);
        nodes.push_back(node);
        if (!head) head = node;
        else tail->next = node;
        tail = node;
    }
    if (pos != -1 && !nodes.empty()) {
        tail->next = nodes[pos];
    }
    return head;
}

void printVector(const vector<int>& v) {
    cout << "[";
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i];
        if (i + 1 < v.size()) cout << ", ";
    }
    cout << "]";
}

string nodeToString(Node* node) {
    if (node == nullptr) return "null";
    return to_string(node->data);
}

int main() {
    Solution obj;

    // Test Case 1 (Example 1: loop starts at index 1, node value 2)
    vector<int> input1 = {1, 2, 3, 4, 5};
    int pos1 = 1;
    Node* output1 = obj.findStartingPoint(buildList(input1, pos1));
    cout << "Input: "; printVector(input1); cout << ", pos = " << pos1 << endl;
    cout << "Output: " << nodeToString(output1) << endl;
    cout << "Expected: 2" << endl << endl;

    // Test Case 2 (Example 2: no loop)
    vector<int> input2 = {1, 3, 7, 4};
    int pos2 = -1;
    Node* output2 = obj.findStartingPoint(buildList(input2, pos2));
    cout << "Input: "; printVector(input2); cout << ", pos = " << pos2 << endl;
    cout << "Output: " << nodeToString(output2) << endl;
    cout << "Expected: null" << endl << endl;

    // Test Case 3 (edge: empty list, head is nullptr)
    vector<int> input3 = {};
    int pos3 = -1;
    Node* output3 = obj.findStartingPoint(buildList(input3, pos3));
    cout << "Input: "; printVector(input3); cout << ", pos = " << pos3 << endl;
    cout << "Output: " << nodeToString(output3) << endl;
    cout << "Expected: null" << endl << endl;

    // Test Case 4 (edge: single node, no loop)
    vector<int> input4 = {1};
    int pos4 = -1;
    Node* output4 = obj.findStartingPoint(buildList(input4, pos4));
    cout << "Input: "; printVector(input4); cout << ", pos = " << pos4 << endl;
    cout << "Output: " << nodeToString(output4) << endl;
    cout << "Expected: null" << endl << endl;

    // Test Case 5 (edge: single node pointing to itself, start is that node)
    vector<int> input5 = {1};
    int pos5 = 0;
    Node* output5 = obj.findStartingPoint(buildList(input5, pos5));
    cout << "Input: "; printVector(input5); cout << ", pos = " << pos5 << endl;
    cout << "Output: " << nodeToString(output5) << endl;
    cout << "Expected: 1" << endl << endl;

    // Test Case 6 (edge: two nodes, no loop)
    vector<int> input6 = {2, 9};
    int pos6 = -1;
    Node* output6 = obj.findStartingPoint(buildList(input6, pos6));
    cout << "Input: "; printVector(input6); cout << ", pos = " << pos6 << endl;
    cout << "Output: " << nodeToString(output6) << endl;
    cout << "Expected: null" << endl << endl;

    // Test Case 7 (edge: two nodes, loop back to head)
    vector<int> input7 = {2, 9};
    int pos7 = 0;
    Node* output7 = obj.findStartingPoint(buildList(input7, pos7));
    cout << "Input: "; printVector(input7); cout << ", pos = " << pos7 << endl;
    cout << "Output: " << nodeToString(output7) << endl;
    cout << "Expected: 2" << endl << endl;

    // Test Case 8 (edge: two nodes, loop at the tail node)
    vector<int> input8 = {2, 9};
    int pos8 = 1;
    Node* output8 = obj.findStartingPoint(buildList(input8, pos8));
    cout << "Input: "; printVector(input8); cout << ", pos = " << pos8 << endl;
    cout << "Output: " << nodeToString(output8) << endl;
    cout << "Expected: 9" << endl << endl;

    // Test Case 9 (edge: tail points to itself, start is the last node)
    vector<int> input9 = {1, 2, 3, 4, 5};
    int pos9 = 4;
    Node* output9 = obj.findStartingPoint(buildList(input9, pos9));
    cout << "Input: "; printVector(input9); cout << ", pos = " << pos9 << endl;
    cout << "Output: " << nodeToString(output9) << endl;
    cout << "Expected: 5" << endl << endl;

    // Test Case 10 (edge: loop starts at head, covers the whole list)
    vector<int> input10 = {1, 2, 3, 4, 5, 6, 7, 8};
    int pos10 = 0;
    Node* output10 = obj.findStartingPoint(buildList(input10, pos10));
    cout << "Input: "; printVector(input10); cout << ", pos = " << pos10 << endl;
    cout << "Output: " << nodeToString(output10) << endl;
    cout << "Expected: 1" << endl << endl;

    // Test Case 11 (edge: loop in the middle, tail is outside the loop)
    vector<int> input11 = {1, 2, 3, 4, 5};
    int pos11 = 2;
    Node* output11 = obj.findStartingPoint(buildList(input11, pos11));
    cout << "Input: "; printVector(input11); cout << ", pos = " << pos11 << endl;
    cout << "Output: " << nodeToString(output11) << endl;
    cout << "Expected: 3" << endl << endl;

    // Test Case 12 (edge: long tail before a short loop, start is not where the pointers first meet)
    vector<int> input12 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int pos12 = 6;
    Node* output12 = obj.findStartingPoint(buildList(input12, pos12));
    cout << "Input: "; printVector(input12); cout << ", pos = " << pos12 << endl;
    cout << "Output: " << nodeToString(output12) << endl;
    cout << "Expected: 7" << endl << endl;

    return 0;
}
