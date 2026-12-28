class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n+1, vector<int>(amount+1, 0));
        for(int i = 0 ; i <=n; i++) 
            dp[i][0] = 1;
        
        for(int i = 1 ; i <=n; i++) {
            for(int sum = 1 ; sum <= amount; sum++) {
                if(sum >= coins[i-1]) {
                    dp[i][sum] = dp[i-1][sum] + dp[i][sum-coins[i-1]];
                } else {
                    dp[i][sum] = dp[i-1][sum];
                }
            }
        }
        return dp[n][amount];
    }
};
