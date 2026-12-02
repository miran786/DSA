#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int d) : data(d), next(nullptr) {}
};

class Solution {
  public:
    bool detectLoop(Node* head) {
        Node* slow = head;
        Node* fast = head;

        while (fast != nullptr && fast->next!=nullptr)
        {
            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast)
            {
                return true;
            }
        }
        return false;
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

int main() {
    Solution obj;
    cout << boolalpha;

    // Test Case 1 (Example 1: tail connects back to index 1)
    vector<int> input1 = {1, 2, 3, 4, 5};
    int pos1 = 1;
    bool output1 = obj.detectLoop(buildList(input1, pos1));
    cout << "Input: "; printVector(input1); cout << ", pos = " << pos1 << endl;
    cout << "Output: " << output1 << endl;
    cout << "Expected: true" << endl << endl;

    // Test Case 2 (Example 2: no loop)
    vector<int> input2 = {1, 3, 7, 4};
    int pos2 = -1;
    bool output2 = obj.detectLoop(buildList(input2, pos2));
    cout << "Input: "; printVector(input2); cout << ", pos = " << pos2 << endl;
    cout << "Output: " << output2 << endl;
    cout << "Expected: false" << endl << endl;

    // Test Case 3 (edge: empty list, head is nullptr)
    vector<int> input3 = {};
    int pos3 = -1;
    bool output3 = obj.detectLoop(buildList(input3, pos3));
    cout << "Input: "; printVector(input3); cout << ", pos = " << pos3 << endl;
    cout << "Output: " << output3 << endl;
    cout << "Expected: false" << endl << endl;

    // Test Case 4 (edge: single node, no loop)
    vector<int> input4 = {1};
    int pos4 = -1;
    bool output4 = obj.detectLoop(buildList(input4, pos4));
    cout << "Input: "; printVector(input4); cout << ", pos = " << pos4 << endl;
    cout << "Output: " << output4 << endl;
    cout << "Expected: false" << endl << endl;

    // Test Case 5 (edge: single node pointing to itself)
    vector<int> input5 = {1};
    int pos5 = 0;
    bool output5 = obj.detectLoop(buildList(input5, pos5));
    cout << "Input: "; printVector(input5); cout << ", pos = " << pos5 << endl;
    cout << "Output: " << output5 << endl;
    cout << "Expected: true" << endl << endl;

    // Test Case 6 (edge: two nodes, no loop)
    vector<int> input6 = {2, 9};
    int pos6 = -1;
    bool output6 = obj.detectLoop(buildList(input6, pos6));
    cout << "Input: "; printVector(input6); cout << ", pos = " << pos6 << endl;
    cout << "Output: " << output6 << endl;
    cout << "Expected: false" << endl << endl;

    // Test Case 7 (edge: two nodes, tail loops back to head)
    vector<int> input7 = {2, 9};
    int pos7 = 0;
    bool output7 = obj.detectLoop(buildList(input7, pos7));
    cout << "Input: "; printVector(input7); cout << ", pos = " << pos7 << endl;
    cout << "Output: " << output7 << endl;
    cout << "Expected: true" << endl << endl;

    // Test Case 8 (edge: tail points to itself, loop at the very end)
    vector<int> input8 = {1, 2, 3, 4, 5};
    int pos8 = 4;
    bool output8 = obj.detectLoop(buildList(input8, pos8));
    cout << "Input: "; printVector(input8); cout << ", pos = " << pos8 << endl;
    cout << "Output: " << output8 << endl;
    cout << "Expected: true" << endl << endl;

    // Test Case 9 (edge: loop covers the whole list, starting at head)
    vector<int> input9 = {1, 2, 3, 4, 5, 6, 7, 8};
    int pos9 = 0;
    bool output9 = obj.detectLoop(buildList(input9, pos9));
    cout << "Input: "; printVector(input9); cout << ", pos = " << pos9 << endl;
    cout << "Output: " << output9 << endl;
    cout << "Expected: true" << endl << endl;

    // Test Case 10 (edge: all values equal, no loop - values must not fool the check)
    vector<int> input10 = {7, 7, 7, 7};
    int pos10 = -1;
    bool output10 = obj.detectLoop(buildList(input10, pos10));
    cout << "Input: "; printVector(input10); cout << ", pos = " << pos10 << endl;
    cout << "Output: " << output10 << endl;
    cout << "Expected: false" << endl << endl;

    return 0;
}
