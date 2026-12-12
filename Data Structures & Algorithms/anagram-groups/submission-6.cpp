class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagrams;

        for (const string& s : strs) {
            vector<int> chars(26);
            for (char c : s) {
                ++chars[c - 'a'];
            }

            string key = "";
            for (int i = 0; i < 26; ++i) {
                key += chars[i];
                key += '.';
            }

            anagrams[key].push_back(s);
        }

        vector<vector<string>> res;

        for (const auto& [key, curr] : anagrams) {
            res.push_back(curr);
        }

        return res;
    }
};
