class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int totSum = 0, n = nums.size();
        for (int num : nums)
            totSum += num;
        if (totSum & 1) return false;
        int target = totSum >> 1; // Divided by 2, not 4
        vector<vector<bool>> dp(n + 1, vector<bool>(target + 1, false));
        for (int i = 0; i <= n; i++) {
            dp[i][0] = true;
        }
        for (int i = 1; i <= n; i++) {
            for (int sum = 1; sum <= target; sum++) {
                dp[i][sum] = dp[i - 1][sum];
                if (sum >= nums[i - 1]) {
                    dp[i][sum] = dp[i][sum] || dp[i - 1][sum - nums[i - 1]]; 
                }
            }
        }
        
        return dp[n][target];
    }
};
