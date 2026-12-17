class Solution {
public:
    int minPathSum(std::vector<std::vector<int>>& grid) {
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        std::vector<int> dp(n, 0);
        dp[0] = grid[0][0];
        // 1st row: running prefix sum
        for (int c = 1; c < n; ++c) {
            dp[c] = dp[c - 1] + grid[0][c];
        }
        // Remaining rows
        for (int r = 1; r < m; ++r) {
            dp[0] += grid[r][0];
            for (int c = 1; c < n; ++c) {
                dp[c] = grid[r][c] + std::min(dp[c], dp[c - 1]);
            }
        }
        return dp[n - 1];
    }
};