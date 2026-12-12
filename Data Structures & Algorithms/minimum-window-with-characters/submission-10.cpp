class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> freqT;

        for (char c : t) {
            if (!freqT.contains(c)) {
                freqT[c] = 1;
            }
            else {
                ++freqT[c];
            }
        }

        int have = 0;
        int need = freqT.size();

        unordered_map<char, int> freqS;
        int resStart = 0;
        int resEnd = s.size() + 1;

        int l = 0;
        for (int r = 0; r < s.size(); ++r) {
            char c = s[r];
            if (!freqS.contains(c)) {
                freqS[c] = 1;
            }
            else {
                ++freqS[c];
            }

            if (freqS[c] == freqT[c]) {
                ++have;
            }

            while (need == have) {
                if (r - l + 1 < resEnd - resStart + 1) {
                    resEnd = r;
                    resStart = l;
                }

                char k = s[l];
                ++l;

                --freqS[k];
                if (freqT.contains(k) && freqS[k] < freqT[k]) {
                    --have;
                }
            }
        }

        return resEnd == s.size() + 1 ? "" : s.substr(resStart, resEnd - resStart + 1);
    }
};
