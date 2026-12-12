class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int M = heights.size();
        int N = heights[0].size();

        unordered_set<string> pac;
        unordered_set<string> atl;

        vector<pair<int,int>> direct = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        auto dfs = [&](this auto&& self, int r, int c, unordered_set<string>& s) -> void {
            s.insert(format("{}.{}", r, c));

            for (const auto& [dr, dc] : direct) {
                int nr = r + dr;
                int nc = c + dc;

                if (
                    nr < 0 || nr >= M ||
                    nc < 0 || nc >= N ||
                    heights[nr][nc] < heights[r][c] ||
                    s.contains(format("{}.{}", nr, nc))
                ) {
                    continue;
                }

                self(nr, nc, s);
            }
        };

        for (int r = 0; r < M; ++r) {
            dfs(r, 0, pac);
            dfs(r, N-1, atl);
        }

        for (int c = 0; c < N; ++c) {
            dfs(0, c, pac);
            dfs(M-1, c, atl);
        }

        vector<vector<int>> res;
        for (const string& p : pac) {
            if (atl.contains(p)) {
                stringstream ss(p);
                string token;

                vector<int> curr;

                while (getline(ss, token, '.')) {
                    curr.push_back(stoi(token));
                }

                res.push_back(curr);
            }
        }

        return res;
    }
};
