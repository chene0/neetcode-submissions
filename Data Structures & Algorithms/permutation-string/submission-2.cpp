class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> freq1(26);

        for (char c : s1) {
            ++freq1[c - 'a'];
        }

        vector<int> freq2(26);
        for (int i = 0; i < s1.size()-1; ++i) {
            ++freq2[s2[i] - 'a'];
        }

        int l = 0;
        for (int r = s1.size()-1; r < s2.size(); ++r) {
            ++freq2[s2[r] - 'a'];

            bool isMatch = true;
            for (int i = 0; i < 26; ++i) {
                if (freq1[i] != freq2[i]) {
                    isMatch = false;
                    break;
                }
            }

            if (isMatch) {
                return true;
            }

            --freq2[s2[l] - 'a'];
            ++l;
        }

        return false;
    }
};
