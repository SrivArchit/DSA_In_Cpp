/*
Approach:
- Apply Binary Search on the rotated sorted array by first identifying which half is sorted.
- If the target lies within the sorted half, search there; otherwise, search the other half, reducing the search space by half each iteration.

Brute Force:
- Traverse the entire array linearly and compare each element with the target.

Time Complexity: O(log n)
Space Complexity: O(1)
*/

#include <bits\stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int n = nums.size();
        int r = n -1;

        if(n == 1)
            return nums[0] == target ? 0 : -1;

        while(l <= r){
            int mid = l + (r-l)/2;

            if(nums[mid] == target) return mid;

            // Left half is sorted
            if (nums[l] <= nums[mid]) {
                if (nums[l] <= target && target < nums[mid])
                    r = mid - 1;
                else
                    l = mid + 1;
            }
            // Right half is sorted
            else {
                if (nums[mid] < target && target <= nums[r])
                    l = mid + 1;
                else
                    r = mid - 1;
            }
        }

        return -1;
    }
};

int main(){
    int n;
    cout << "Enter Number of element in array: ";
    cin >> n;
    vector<int> nums(n);

    cout<<endl;

    cout<<"the the values:";

    for(int i = 0; i< n; i++){
        cin >> nums[i];
    }

    int target;
    cout << "Enter the target value:";
    cin>>target;

    Solution sol;

    int ans = sol.search(nums, target);

    cout << "The answer was found on index :" << ans<<endl;

    return 0;

}