class Solution {
public:
    int solve(int i ,  int j, vector<vector<int>>& grid, vector<vector<int>>& dp) {
        if(i<0 || j < 0) return 0;
        if(grid[i][j] == 1) return 0;
        if(i == 0 && j == 0) return 1;
        if(dp[i][j] != -1) return dp[i][j];
        dp[i][j] = solve(i-1, j, grid, dp) + solve(i, j-1, grid, dp);
        return dp[i][j];
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size(), n = obstacleGrid[0].size();
        vector<vector<int>> dp(m, vector<int>(n,-1));
        return solve(m-1, n-1, obstacleGrid, dp);
    }
};