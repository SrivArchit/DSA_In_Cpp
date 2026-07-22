/*
Problem:
22. Generate Parentheses

Approach:
- Use backtracking to build the parentheses string one character at a time.
- At each step:
  1. Add '(' if there are opening brackets remaining.
  2. Add ')' only if it keeps the current string valid.
- Once all brackets are used, store the generated string.

Time Complexity: O(4^n / √n)
Space Complexity: O(n)      // Excluding the output
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rec(int open, int close, string curr, vector<string>& ans) {
        // Base case
        if (open == 0 && close == 0) {
            ans.push_back(curr);
            return;
        }

        // Add '(' if any are left
        if (open > 0) {
            rec(open - 1, close, curr + '(', ans);
        }

        // Add ')' only if there are more ')' remaining than '(' remaining
        if (close > open) {
            rec(open, close - 1, curr + ')', ans);
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        rec(n, n, "", ans);
        return ans;
    }
};

int main(){
    int n;
    cin >> n;
    Solution sol;

    vector<string> ans;
    ans = sol.generateParenthesis(n);

    cout << "[";
    for (int i = 0; i < ans.size(); i++) {
        cout << "\"" << ans[i] << "\"";
        if (i != ans.size() - 1)
            cout << ", ";
    }
    cout << "]";

    return 0;


}