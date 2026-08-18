/*
Approach:
- Use two pointers: one at the beginning and one at the end of the array.
- Store the product of all elements before the current index in ans[i].
- Then traverse from right to left while maintaining the suffix product.
- Multiply the prefix product stored in ans[i] with the suffix product.
- This gives the product of all elements except nums[i].
- No division is used, so the solution also works when the array contains zeros.

Brute Force:
- For every index i, multiply all elements except nums[i].
- This requires checking almost the entire array for every element.

Time Complexity: O(n)
Space Complexity: O(1) extra space
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int n = nums.size();

        vector<int> ans(n, 1);

        // Store prefix product
        for (int i = 1; i < n; i++) {
            ans[i] = ans[i - 1] * nums[i - 1];
        }

        // Store suffix product and multiply with prefix
        int s = 1;

        for (int i = n - 2; i >= 0; i--) {
            s *= nums[i + 1];
            ans[i] *= s;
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

    vector<int> ans = sol.productExceptSelf(nums);

    for (int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }

    cout << endl;

    return 0;
}