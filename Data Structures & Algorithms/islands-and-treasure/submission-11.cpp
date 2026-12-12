class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int INF = 2147483647;
        int M = grid.size();
        int N = grid[0].size();
        vector<tuple<int, int>> direct = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        queue<tuple<int, int>> frontier;
        for (int r = 0; r < M; ++r) {
            for (int c = 0; c < N; ++c) {
                if (grid[r][c] == 0) {
                    frontier.push({r, c});
                }
            }
        }

        int dist = 1;
        while (!frontier.empty()) {
            int n = frontier.size();
            for (int k = 0; k < n; ++k) {
                auto [r, c] = frontier.front();
                frontier.pop();

                for (auto [dr, dc] : direct) {
                    int i = r + dr;
                    int j = c + dc;
                    if (
                        i < 0 || i >= M ||
                        j < 0 || j >= N ||
                        grid[i][j] != INF
                    ) {
                        continue;
                    }

                    grid[i][j] = dist;
                    frontier.push({i, j});
                }
            }

            ++dist;
        }
    }
};
