/*
Approach:
- Binary search using index parity. Before the single element, pairs start at even indices; after it, pairs start at odd indices.
- Check which neighbor forms the pair with mid and eliminate half of the array accordingly.

Brute Force:
- Traverse the array and count occurrences (or XOR all elements).

Time Complexity: O(log n)
Space Complexity: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        int n = nums.size();
        int l = 0;
        int r = n - 1;

        if (n == 1) return nums[0];

        while (l <= r) {
            int mid = l + (r - l) / 2;

            // Edge cases
            if (mid == 0) {
                if (nums[0] != nums[1]) return nums[0];
                l = 2;
                continue;
            }

            if (mid == n - 1) {
                if (nums[n - 1] != nums[n - 2]) return nums[n - 1];
                r = n - 3;
                continue;
            }

            // Found the single element
            if (nums[mid] != nums[mid - 1] && nums[mid] != nums[mid + 1])
                return nums[mid];

            if (mid % 2 == 0) {
                // even index
                if (nums[mid] == nums[mid + 1]) {
                    l = mid + 2;
                } else {
                    r = mid - 2;
                }
            } else {
                // odd index
                if (nums[mid] == nums[mid - 1]) {
                    l = mid + 1;
                } else {
                    r = mid - 1;
                }
            }
        }

        return -1;
    }
};

int main(){

    int n;
    cin>>n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }

    Solution sol;

    int ans = sol.singleNonDuplicate(nums);

    cout << ans << endl;

    return -1;
}