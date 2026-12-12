class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits == "") {
            return {};
        }

        unordered_map<short, string> mapping = {
            {2, "abc"},
            {3, "def"},
            {4, "ghi"},
            {5, "jkl"},
            {6, "mno"},
            {7, "pqrs"},
            {8, "tuv"},
            {9, "wxyz"}
        };

        vector<string> res;
        vector<char> running_str;

        auto backtrack = [&](this auto&& self, int i) -> void {
            if (i >= digits.size()) {
                string curr = "";
                for (char c : running_str) {
                    curr += c;
                }
                res.push_back(curr);
                return;
            }

            char digit = digits[i] - '0';

            for (char letter : mapping[digit]) {
                running_str.push_back(letter);
                self(i+1);
                running_str.pop_back();
            }
        };

        backtrack(0);
        return res;
    }
};
