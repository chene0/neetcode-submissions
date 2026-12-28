class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> dp(2, vector<int>(prices.size(), -1));

        auto backtrack = [&](this auto&& self, int i, bool isBuying) -> int {
            if (i >= prices.size()) {
                return 0;
            }

            if (dp[isBuying][i] != -1) {
                return dp[isBuying][i];
            }

            int curr = self(i+1, isBuying);
            if (isBuying) {
                curr = max(curr, -prices[i] + self(i+1, false));
            }
            else {
                curr = max(curr, prices[i] + self(i+2, true));
            }

            dp[isBuying][i] = curr;
            return curr;
        };

        return backtrack(0, true);
    }
};
