class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int M = grid.size();
        int N = grid[0].size();
        int INF = 2147483647;

        vector<pair<int,int>> direct = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        queue<pair<int,int>> frontier;
        for (int r = 0; r < M; ++r) {
            for (int c = 0; c < N; ++c) {
                if (grid[r][c] == 0) {
                    frontier.push({ r, c });
                }
            }
        }

        int dist = 1;
        while (!frontier.empty()) {
            int n = frontier.size();
            for (int i = 0; i < n; ++i) {
                auto [r, c] = frontier.front();
                frontier.pop();

                for (const auto& [dr, dc] : direct) {
                    int nr = r + dr;
                    int nc = c + dc;

                    if (
                        nr < 0 || nr >= M ||
                        nc < 0 || nc >= N ||
                        grid[nr][nc] != INF
                    ) {
                        continue;
                    }

                    grid[nr][nc] = dist;
                    frontier.push({ nr, nc });
                }
            }

            ++dist;
        }
    }
};
