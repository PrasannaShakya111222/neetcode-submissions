
class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int n = s1.size();
        int m = s2.size();
        // Length check
        if (n + m != s3.size()) {
            return false;
        }
        vector<vector<bool>> dp(n + 1, vector<bool>(m + 1, false));
        // Base case
        dp[0][0] = true;
        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= m; j++) {
                // Take character from s1
                if (i > 0 &&
                    s1[i - 1] == s3[i + j - 1] &&
                    dp[i - 1][j]) {
                    dp[i][j] = true;
                }
                // Take character from s2
                if (j > 0 && s2[j - 1] == s3[i + j - 1] && dp[i][j - 1]) {
                    dp[i][j] = true;
                }
            }
        }
        return dp[n][m];
    }
};