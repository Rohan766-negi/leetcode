class Solution {
    bool solve(int idx, int curr, int target, vector<int>& nums,
               vector<vector<int>>& dp) {

        if(curr == target) {
            return true;
        }

        if(idx >= nums.size() || curr > target) {
            return false;
        }

        if(dp[idx][curr] != -1) {
            return dp[idx][curr];
        }

        bool inc = solve(idx+1, curr+nums[idx], target, nums, dp);

        bool exc = solve(idx+1, curr, target, nums, dp);

        return dp[idx][curr] = inc || exc;
    }

public:
    bool canPartition(vector<int>& nums) {

        int total = 0;

        for(int i = 0; i < nums.size(); i++) {
            total += nums[i];
        }

        if(total % 2 != 0) {
            return false;
        }

        int target = total / 2;

        vector<vector<int>> dp(nums.size(), vector<int>(target+1, -1));

        return solve(0, 0, target, nums, dp);
    }
};