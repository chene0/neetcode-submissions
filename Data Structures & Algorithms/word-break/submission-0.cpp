class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> words(wordDict.begin(), wordDict.end());

        vector<bool> dp(s.size()+1, false);
        dp[s.size()] = true;

        for (int i = s.size()-1; i >= 0; --i) {
            for (int j = i+1; j <= s.size(); ++j) {
                if (!dp[j]) {
                    continue;
                }

                string sub = s.substr(i, j - i);
                if (!words.contains(sub)) {
                    continue;
                }

                dp[i] = true;
                break;
            }
        }

        return dp[0];
    }
};
