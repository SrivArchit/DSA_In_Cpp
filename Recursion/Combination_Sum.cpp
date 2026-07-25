/*
Approach:
- Use backtracking to explore all possible combinations.
- At each index, we have two choices:
  1. Include the current candidate and stay at the same index (since an element can be used multiple times).
  2. Exclude the current candidate and move to the next index.
- If the target becomes 0, store the current combination.
- Stop recursion when the target becomes negative or all candidates have been considered.

Brute Force:
- Generate every possible combination of candidates recursively and keep only those whose sum equals the target.

Time Complexity: O(2^(target/minCandidate)) (exponential in the worst case)
Space Complexity: O(target/minCandidate) (recursion stack + current combination)
*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> combin;

        getAllCombinations(candidates, 0, target, ans, combin);

        return ans;
    }

    void getAllCombinations(vector<int>& candidates, int idx, int target,
                            vector<vector<int>>& ans, vector<int>& combin) {

        if (target == 0) {
            ans.push_back(combin);
            return;
        }

        if (idx == candidates.size() || target < 0) {
            return;
        }

        // Take current element (can reuse it)
        combin.push_back(candidates[idx]);
        getAllCombinations(candidates, idx, target - candidates[idx], ans, combin);
        combin.pop_back();

        // Skip current element
        getAllCombinations(candidates, idx + 1, target, ans, combin);
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> candidates(n);

    for (int i = 0; i < n; i++) {
        cin >> candidates[i];
    }

    int target;
    cin >> target;

    Solution sol;
    vector<vector<int>> ans = sol.combinationSum(candidates, target);

    if (ans.empty()) {
        cout << "No combination found\n";
    } else {
        cout << "Combinations:\n";
        for (auto &vec : ans) {
            cout << "[ ";
            for (int x : vec) {
                cout << x << " ";
            }
            cout << "]\n";
        }
    }

    return 0;
}