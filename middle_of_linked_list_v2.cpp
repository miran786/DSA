#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int d) : data(d), next(nullptr) {}
};

class Solution {
  public:
    Node* middleNode(Node* head) {
        Node* curr =head;
        int count=0;
        while(curr!=nullptr)
        {
            count++;
            curr=curr->next;
        }
        int mid=count/2;

        // if(count%2==0)
        // {
        //     cout<<"even"<<endl;
        //     count=1;
        // }
        // else
        // {
        //      count=0;
        // }
      

       count=0;

        curr=head;
        while(count!=mid)
        {
            count++;
            curr=curr->next;
        }
        return curr;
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

    // Test Case 1 (Example 1: 5 nodes, odd count, middle is the 3rd node)
    vector<int> input1 = {3, 8, 7, 1, 3};
    Node* output1 = obj.middleNode(buildList(input1, -1));
    cout << "Input: "; printVector(input1); cout << endl;
    cout << "Output: " << nodeToString(output1) << endl;
    cout << "Expected: 7" << endl << endl;

    // Test Case 2 (Example 2: 6 nodes, even count, return the second middle)
    vector<int> input2 = {2, 9, 1, 4, 0, 4};
    Node* output2 = obj.middleNode(buildList(input2, -1));
    cout << "Input: "; printVector(input2); cout << endl;
    cout << "Output: " << nodeToString(output2) << endl;
    cout << "Expected: 4" << endl << endl;

    // Test Case 3 (edge: empty list, head is nullptr)
    vector<int> input3 = {};
    Node* output3 = obj.middleNode(buildList(input3, -1));
    cout << "Input: "; printVector(input3); cout << endl;
    cout << "Output: " << nodeToString(output3) << endl;
    cout << "Expected: null" << endl << endl;

    // Test Case 4 (edge: single node, it is its own middle)
    vector<int> input4 = {5};
    Node* output4 = obj.middleNode(buildList(input4, -1));
    cout << "Input: "; printVector(input4); cout << endl;
    cout << "Output: " << nodeToString(output4) << endl;
    cout << "Expected: 5" << endl << endl;

    // Test Case 5 (edge: two nodes, even count, second node is the middle)
    vector<int> input5 = {1, 2};
    Node* output5 = obj.middleNode(buildList(input5, -1));
    cout << "Input: "; printVector(input5); cout << endl;
    cout << "Output: " << nodeToString(output5) << endl;
    cout << "Expected: 2" << endl << endl;

    // Test Case 6 (edge: three nodes, smallest odd count above one)
    vector<int> input6 = {1, 2, 3};
    Node* output6 = obj.middleNode(buildList(input6, -1));
    cout << "Input: "; printVector(input6); cout << endl;
    cout << "Output: " << nodeToString(output6) << endl;
    cout << "Expected: 2" << endl << endl;

    // Test Case 7 (edge: four nodes, even count, second middle is the 3rd node)
    vector<int> input7 = {1, 2, 3, 4};
    Node* output7 = obj.middleNode(buildList(input7, -1));
    cout << "Input: "; printVector(input7); cout << endl;
    cout << "Output: " << nodeToString(output7) << endl;
    cout << "Expected: 3" << endl << endl;

    // Test Case 8 (edge: all values equal, odd count of 7 nodes)
    vector<int> input8 = {7, 7, 7, 7, 7, 7, 7};
    Node* output8 = obj.middleNode(buildList(input8, -1));
    cout << "Input: "; printVector(input8); cout << endl;
    cout << "Output: " << nodeToString(output8) << endl;
    cout << "Expected: 7" << endl << endl;

    return 0;
}
