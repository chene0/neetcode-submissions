class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int M = text1.size();
        int N = text2.size();

        vector<vector<int>> dp(M, vector<int>(N, -1));
        auto dfs = [&](this auto&& self, int r, int c) -> int {
            if (r >= M || c >= N) {
                return 0;
            }

            if (dp[r][c] != -1) {
                return dp[r][c];
            }

            int curr = max(self(r+1, c), self(r, c+1));
            if (text1[r] == text2[c]) {
                curr = max(1 + self(r+1, c+1), curr);
            }
            dp[r][c] = curr;

            return curr;
        };

        return dfs(0, 0);
    }
};
