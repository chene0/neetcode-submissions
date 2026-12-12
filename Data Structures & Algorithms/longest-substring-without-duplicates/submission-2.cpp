class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int res = 0;

        int l = 0;
        unordered_set<char> visiting;

        for (int r = 0; r < s.size(); ++r) {
            while (visiting.contains(s[r])) {
                if (visiting.contains(s[l])) {
                    visiting.erase(s[l]);
                }
                ++l;
            }
            visiting.insert(s[r]);

            res = max(res, r - l + 1);
        }

        return res;
    }
};
