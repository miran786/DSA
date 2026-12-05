#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int d) : data(d), next(nullptr) {}
};

class Solution {
  public:
    int lengthOfLoop(Node* head) {
        Node* slow = head;
        Node* fast = head;
        int count =0;

        while(fast!= nullptr && fast->next != nullptr)
        {
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast)
            {
                cout<<"cycle is detected"<<endl;
                slow= slow->next;
                count=1;
                while(slow!=fast)
                {
                    slow=slow->next;
                    count++;
                }
                return count;

            }

           
        }
        return count;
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

    // Test Case 1 (Example 1: loop starts at index 1)
    vector<int> input1 = {1, 2, 3, 4, 5};
    int pos1 = 1;
    int output1 = obj.lengthOfLoop(buildList(input1, pos1));
    cout << "Input: "; printVector(input1); cout << ", pos = " << pos1 << endl;
    cout << "Output: " << output1 << endl;
    cout << "Expected: 4" << endl << endl;

    // Test Case 2 (Example 2: no loop)
    vector<int> input2 = {1, 3, 7, 4};
    int pos2 = -1;
    int output2 = obj.lengthOfLoop(buildList(input2, pos2));
    cout << "Input: "; printVector(input2); cout << ", pos = " << pos2 << endl;
    cout << "Output: " << output2 << endl;
    cout << "Expected: 0" << endl << endl;

    // Test Case 3 (edge: empty list, head is nullptr)
    vector<int> input3 = {};
    int pos3 = -1;
    int output3 = obj.lengthOfLoop(buildList(input3, pos3));
    cout << "Input: "; printVector(input3); cout << ", pos = " << pos3 << endl;
    cout << "Output: " << output3 << endl;
    cout << "Expected: 0" << endl << endl;

    // Test Case 4 (edge: single node, no loop)
    vector<int> input4 = {1};
    int pos4 = -1;
    int output4 = obj.lengthOfLoop(buildList(input4, pos4));
    cout << "Input: "; printVector(input4); cout << ", pos = " << pos4 << endl;
    cout << "Output: " << output4 << endl;
    cout << "Expected: 0" << endl << endl;

    // Test Case 5 (edge: single node pointing to itself)
    vector<int> input5 = {1};
    int pos5 = 0;
    int output5 = obj.lengthOfLoop(buildList(input5, pos5));
    cout << "Input: "; printVector(input5); cout << ", pos = " << pos5 << endl;
    cout << "Output: " << output5 << endl;
    cout << "Expected: 1" << endl << endl;

    // Test Case 6 (edge: two nodes, no loop)
    vector<int> input6 = {2, 9};
    int pos6 = -1;
    int output6 = obj.lengthOfLoop(buildList(input6, pos6));
    cout << "Input: "; printVector(input6); cout << ", pos = " << pos6 << endl;
    cout << "Output: " << output6 << endl;
    cout << "Expected: 0" << endl << endl;

    // Test Case 7 (edge: two nodes, loop back to head)
    vector<int> input7 = {2, 9};
    int pos7 = 0;
    int output7 = obj.lengthOfLoop(buildList(input7, pos7));
    cout << "Input: "; printVector(input7); cout << ", pos = " << pos7 << endl;
    cout << "Output: " << output7 << endl;
    cout << "Expected: 2" << endl << endl;

    // Test Case 8 (edge: tail points to itself, loop of length 1 at the end)
    vector<int> input8 = {1, 2, 3, 4, 5};
    int pos8 = 4;
    int output8 = obj.lengthOfLoop(buildList(input8, pos8));
    cout << "Input: "; printVector(input8); cout << ", pos = " << pos8 << endl;
    cout << "Output: " << output8 << endl;
    cout << "Expected: 1" << endl << endl;

    // Test Case 9 (edge: loop starts at head, covers the whole list)
    vector<int> input9 = {1, 2, 3, 4, 5, 6, 7, 8};
    int pos9 = 0;
    int output9 = obj.lengthOfLoop(buildList(input9, pos9));
    cout << "Input: "; printVector(input9); cout << ", pos = " << pos9 << endl;
    cout << "Output: " << output9 << endl;
    cout << "Expected: 8" << endl << endl;

    // Test Case 10 (edge: loop in the middle, tail is outside the loop)
    vector<int> input10 = {1, 2, 3, 4, 5};
    int pos10 = 2;
    int output10 = obj.lengthOfLoop(buildList(input10, pos10));
    cout << "Input: "; printVector(input10); cout << ", pos = " << pos10 << endl;
    cout << "Output: " << output10 << endl;
    cout << "Expected: 3" << endl << endl;

    return 0;
}
