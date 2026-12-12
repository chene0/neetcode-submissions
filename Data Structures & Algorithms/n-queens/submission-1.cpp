class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> running_arr;

        unordered_set<int> cols;
        unordered_set<int> pos;
        unordered_set<int> neg;

        auto backtrack = [&](this auto&& self, int r) -> void {
            if (r >= n) {
                res.push_back(running_arr);
                return;
            }

            for (int c = 0; c < n; ++c) {
                int p = r + c;
                int ng = r - c;

                if (
                    cols.contains(c) ||
                    pos.contains(p) ||
                    neg.contains(ng)
                ) {
                    continue;
                }

                string curr = "";
                for (int i = 0; i < c; ++i) {
                    curr += '.';
                }
                curr += 'Q';
                for (int i = c+1; i < n; ++i) {
                    curr += '.';
                }
                running_arr.push_back(curr);

                cols.insert(c);
                pos.insert(p);
                neg.insert(ng);

                self(r+1);

                cols.erase(c);
                pos.erase(p);
                neg.erase(ng);

                running_arr.pop_back();
            }
        };

        backtrack(0);
        return res;
    }
};
