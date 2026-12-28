class Solution {
public:
    int numDecodings(string s) {
        unordered_set<char> digits({
            '0', '1', '2', '3', '4', '5', '6'
        });

        vector<int> dp(s.size()+1, 0);
        dp[s.size()] = 1;

        for (int i = s.size()-1; i >= 0; --i) {
            if (s[i] == '0') {
                dp[i] = 0;
                continue;
            }

            dp[i] = dp[i+1];

            if (i+1 >= s.size()) {
                continue;
            }

            if (
                s[i] == '1' ||
                s[i] == '2' &&
                digits.contains(s[i+1])
            ) {
                dp[i] += dp[i+2];
            }
        }

        return dp[0];
    }
};
