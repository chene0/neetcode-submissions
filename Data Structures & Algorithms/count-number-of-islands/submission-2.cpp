class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int M = grid.size();
        int N = grid[0].size();

        vector<pair<int,int>> direct = {
            {1, 0},
            {-1, 0},
            {0, 1},
            {0, -1}
        };

        auto dfs = [&](this auto&& self, int r, int c) -> bool {
            if (
                r < 0 || r >= M ||
                c < 0 || c >= N ||
                grid[r][c] == '0'
            ) {
                return false;
            }

            grid[r][c] = '0';

            for (const auto& [dr, dc] : direct) {
                int nr = r + dr;
                int nc = c + dc;

                self(nr, nc);
            }

            return true;
        };

        int res = 0;
        for (int r = 0; r < M; ++r) {
            for (int c = 0; c < N; ++c) {
                if (dfs(r, c)) {
                    ++res;
                }
            }
        }

        return res;
    }
};
