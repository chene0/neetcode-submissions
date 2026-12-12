class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int M = grid.size();
        int N = grid[0].size();

        vector<pair<int,int>> direct = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        queue<pair<int,int>> frontier;
        int numFresh = 0;
        for (int r = 0; r < M; ++r) {
            for (int c = 0; c < N; ++c) {
                if (grid[r][c] == 2) {
                    frontier.push({ r, c });
                }
                else if (grid[r][c] == 1) {
                    ++numFresh;
                }
            }
        }

        int time = 0;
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
                        grid[nr][nc] != 1
                    ) {
                        continue;
                    }

                    --numFresh;
                    grid[nr][nc] = 2;
                    frontier.push({ nr, nc });
                }
            }

            ++time;
        }

        return (numFresh == 0) ? max(time-1, 0) : -1;
    }
};
