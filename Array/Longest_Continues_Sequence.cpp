/*
Approach:
- Store all elements in an unordered_set for O(1) average lookup.
- Iterate through every number in the set.
- Only start counting a sequence if the previous number (num - 1) is not present.
  This ensures we begin only from the start of a consecutive sequence.
- Keep extending the sequence while the next consecutive number exists.
- Update the maximum sequence length found.

Optimal Approach:
- Use a hash set to avoid sorting.
- Each element is visited at most once while extending a sequence, making the algorithm linear on average.

Time Complexity: O(n) (average case)
Space Complexity: O(n)
*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if (nums.empty())
            return 0;

        unordered_set<int> st(nums.begin(), nums.end());

        int ans = 0;

        for (int num : st) {

            // Start only if this is the beginning of a sequence
            if (st.find(num - 1) == st.end()) {

                int curr = num;
                int len = 1;

                while (st.find(curr + 1) != st.end()) {
                    curr++;
                    len++;
                }

                ans = max(ans, len);
            }
        }

        return ans;
    }
};

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;

    cout << "Length of Longest Consecutive Sequence: "
         << sol.longestConsecutive(nums) << endl;

    return 0;
}