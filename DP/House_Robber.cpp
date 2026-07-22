#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int rec(int i, vector<int>& nums, vector<int>& dp){

        // base case
        if(i >= nums.size()){
            return 0;
        }

        if(dp[i] != -1){
            return dp[i];
        }

        // not take
        int not_take = rec(i+1,nums,dp);

        //take
        int take = nums[i] + rec(i+2, nums,dp);

        return dp[i] = max(not_take, take);
    }

    int rob(vector<int>& nums) {
        vector<int> dp (nums.size(), -1);
        return rec(0,nums,dp);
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

    cout << sol.rob(nums);

    return 0;

}
