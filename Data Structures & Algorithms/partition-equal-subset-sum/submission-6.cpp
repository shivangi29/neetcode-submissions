class Solution {
public:
    bool targetSum(vector<int>& nums, int target, int i , int sum, vector<vector<int>>& dp) {
        if(sum > target)
            return 0;
        if(i >= nums.size()) {
            if(sum == target)
                return 1;
            return 0;
        }
        if(dp[i][sum] != -1)
            return dp[i][sum];
        dp[i][sum] =  targetSum(nums, target, i+1, sum+nums[i], dp) ||
                targetSum(nums, target, i+1, sum, dp);
        return dp[i][sum];
    }
    bool canPartition(vector<int>& nums) {
        int totSum = 0;
        for(int i = 0 ; i <nums.size(); i++) {
            totSum += nums[i];
        }
        if(totSum & 1) return false;
        int target = totSum/2;
        vector<vector<int>> dp(nums.size()+1, vector<int>(target+1, -1));
        return targetSum(nums, target, 0, 0, dp);
    }
};
