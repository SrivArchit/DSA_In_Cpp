/*
Approach:
- Use two pointers: one at the beginning and one at the end of the array.
- Calculate the current area using:
      min(height[l], height[r]) * (r - l)
- The smaller height determines the maximum possible height of the container.
- Store the maximum area found so far.
- Move the pointer having the smaller height inward.
- We move the smaller height because keeping it would continue to limit the container height,
  while the width will decrease anyway.
- Continue until the two pointers meet.

Brute Force:
- Check every possible pair of lines.
- For each pair, calculate the area using the smaller height and the distance between them.
- Keep track of the maximum area.

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {

        int l = 0;
        int r = height.size() - 1;

        int max_area = 0;

        while (l < r) {

            // Calculate area between current two lines
            int curr_area = min(height[l], height[r]) * (r - l);

            // Update maximum area
            max_area = max(max_area, curr_area);

            // Move the pointer with the smaller height
            if (height[l] > height[r]) {
                r--;
            } else {
                l++;
            }
        }

        return max_area;
    }
};

int main() {

    int n;
    cin >> n;

    vector<int> height(n);

    for (int i = 0; i < n; i++) {
        cin >> height[i];
    }

    Solution sol;

    int ans = sol.maxArea(height);

    cout << ans << endl;

    return 0;
}