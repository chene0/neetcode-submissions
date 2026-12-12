class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> freqMap;

        int maxFreq = 0;
        int l = 0;
        int res = 0;

        for (int r = 0; r < s.size(); ++r) {
            if (freqMap.contains(s[r])) {
                ++freqMap[s[r]];
            }
            else {
                freqMap[s[r]] = 1;
            }

            maxFreq = max(maxFreq, freqMap[s[r]]);

            while (r - l + 1 - maxFreq > k) {
                --freqMap[s[l]];
                ++l;
            }

            res = max(res, r - l + 1);
        }

        return res;
    }
};
