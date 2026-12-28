class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int M = text1.size();
        int N = text2.size();

        vector<vector<int>> dp(M+1, vector<int>(N+1, 0));

        for (int r = M-1; r >= 0; --r) {
            for (int c = N-1; c >= 0; --c) {
                dp[r][c] = max(dp[r+1][c], dp[r][c+1]);
                if (text1[r] == text2[c]) {
                    dp[r][c] = max(dp[r][c], 1 + dp[r+1][c+1]);
                }
            }
        }

        return dp[0][0];
    }
};
