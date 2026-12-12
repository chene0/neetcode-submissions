class Solution {
public:
    vector<string> generateParenthesis(int n) {
        int s = 0;
        vector<string> res;
        vector<char> running_arr;

        auto backtrack = [&](this auto&& self) -> void {
            if (running_arr.size() == n*2) {
                if (s == 0) {
                    string curr = "";
                    for (char c : running_arr) {
                        curr += c;
                    }
                    res.push_back(curr);
                }
                return;
            }

            // open
            if (s < n) {
                ++s;
                running_arr.push_back('(');

                self();

                --s;
                running_arr.pop_back();
            }

            // close
            if (s > 0) {
                --s;
                running_arr.push_back(')');

                self();

                ++s;
                running_arr.pop_back();
            }
        };

        backtrack();
        return res;
    }
};
