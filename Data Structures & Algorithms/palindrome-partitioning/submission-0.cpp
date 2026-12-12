class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.size()-1;

        while (l < r) {
            if (s[l] != s[r]) {
                return false;
            }

            ++l;
            --r;
        }

        return true;
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> running_arr;

        auto backtrack = [&](this auto&& self, int i) -> void {
            if (i >= s.size()) {
                res.push_back(running_arr);
                return;
            }

            for (int j = i; j < s.size(); ++j) {
                string curr = s.substr(i, j-i+1);
                if (!isPalindrome(curr)) {
                    continue;
                }

                running_arr.push_back(curr);
                self(j+1);
                running_arr.pop_back();
            }
        };

        backtrack(0);
        return res;
    }
};
