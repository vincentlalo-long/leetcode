class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<int> dp(m, INT_MAX);
        dp[0] = 0;

        for (int i = 0; i < n; i++) {
            dp[0] += grid[i][0];                 
            for (int j = 1; j < m; j++)
                dp[j] = min(dp[j], dp[j-1]) + grid[i][j];
        }
        return dp[m-1];
    }
};