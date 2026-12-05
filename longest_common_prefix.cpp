#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    string longestCommonPrefix(vector<string> &strs) {
        string ans="";
        if(strs.empty())
        {
            cout<<"Base case"<<endl;
            return ans;
        }
        int n = strs[0].size();
        cout<< " size is "<< n << endl;
        for(int i=0; i < n ; i++)
        {
            char ch = strs[0][i];
            for(int j =1; j<strs.size(); j++)
            {
                if(ch != strs[j][i])
                {
                    return ans;
                }
            }
            ans.push_back(ch);
        }
        return ans;
    }
};

void printStr(const string& s) {
    cout << "\"" << s << "\"";
}

void printVector(const vector<string>& v) {
    cout << "[";
    for (size_t i = 0; i < v.size(); i++) {
        cout << "\"" << v[i] << "\"";
        if (i + 1 < v.size()) cout << ", ";
    }
    cout << "]";
}

int main() {
    Solution obj;

    // Test Case 1 (Example 1)
    vector<string> input1 = {"flowers", "flow", "fly", "flight"};
    string output1 = obj.longestCommonPrefix(input1);
    cout << "Input: "; printVector(input1); cout << endl;
    cout << "Output: "; printStr(output1); cout << endl;
    cout << "Expected: \"fl\"" << endl << endl;

    // Test Case 2 (Example 2: no common prefix)
    vector<string> input2 = {"dog", "cat", "animal", "monkey"};
    string output2 = obj.longestCommonPrefix(input2);
    cout << "Input: "; printVector(input2); cout << endl;
    cout << "Output: "; printStr(output2); cout << endl;
    cout << "Expected: \"\"" << endl << endl;

    // Test Case 3 (edge: empty array)
    vector<string> input3 = {};
    string output3 = obj.longestCommonPrefix(input3);
    cout << "Input: "; printVector(input3); cout << endl;
    cout << "Output: "; printStr(output3); cout << endl;
    cout << "Expected: \"\"" << endl << endl;

    // Test Case 4 (edge: single string, whole string is the prefix)
    vector<string> input4 = {"abc"};
    string output4 = obj.longestCommonPrefix(input4);
    cout << "Input: "; printVector(input4); cout << endl;
    cout << "Output: "; printStr(output4); cout << endl;
    cout << "Expected: \"abc\"" << endl << endl;

    // Test Case 5 (edge: one empty string in the array)
    vector<string> input5 = {"", "abc"};
    string output5 = obj.longestCommonPrefix(input5);
    cout << "Input: "; printVector(input5); cout << endl;
    cout << "Output: "; printStr(output5); cout << endl;
    cout << "Expected: \"\"" << endl << endl;

    // Test Case 6 (edge: shortest string is the prefix of the others)
    vector<string> input6 = {"ab", "abc", "abcd"};
    string output6 = obj.longestCommonPrefix(input6);
    cout << "Input: "; printVector(input6); cout << endl;
    cout << "Output: "; printStr(output6); cout << endl;
    cout << "Expected: \"ab\"" << endl << endl;

    // Test Case 7 (edge: mismatch on the first character)
    vector<string> input7 = {"a", "b"};
    string output7 = obj.longestCommonPrefix(input7);
    cout << "Input: "; printVector(input7); cout << endl;
    cout << "Output: "; printStr(output7); cout << endl;
    cout << "Expected: \"\"" << endl << endl;

    // Test Case 8 (edge: all strings identical)
    vector<string> input8 = {"same", "same", "same"};
    string output8 = obj.longestCommonPrefix(input8);
    cout << "Input: "; printVector(input8); cout << endl;
    cout << "Output: "; printStr(output8); cout << endl;
    cout << "Expected: \"same\"" << endl << endl;

    // Test Case 9 (edge: mismatch is at the last character of the shortest string)
    vector<string> input9 = {"interview", "interval", "interest"};
    string output9 = obj.longestCommonPrefix(input9);
    cout << "Input: "; printVector(input9); cout << endl;
    cout << "Output: "; printStr(output9); cout << endl;
    cout << "Expected: \"inte\"" << endl << endl;

    return 0;
}
