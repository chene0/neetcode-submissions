struct Entry {
    int r;
    int c;
    int height;
};

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int M = grid.size();
        int N = grid[0].size();

        vector<pair<int,int>> direct = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        // auto greaterGrid = [&](pair<int,int> left, pair<int,int> right) -> bool {
        //     return grid[left.first][left.second] > grid[right.first][right.second]
        // };

        auto greaterEntry = [](Entry left, Entry right) -> bool {
            return left.height > right.height;
        };

        vector<Entry> frontier = {{ 0, 0, grid[0][0] }};
        vector<vector<bool>> visited(M, vector<bool>(N, false));

        while (!frontier.empty()) {
            pop_heap(frontier.begin(), frontier.end(), greaterEntry);
            auto [r, c, height] = frontier.back();
            frontier.pop_back();

            if (r == M-1 && c == N-1) {
                return height;
            }

            if (visited[r][c]) {
                continue;
            }

            visited[r][c] = true;

            for (const auto& [dr, dc] : direct) {
                int nr = r + dr;
                int nc = c + dc;

                if (
                    nr < 0 || nr >= M ||
                    nc < 0 || nc >= N ||
                    visited[nr][nc]
                ) {
                    continue;
                }

                frontier.push_back({ nr, nc, max(height, grid[nr][nc]) });
                push_heap(frontier.begin(), frontier.end(), greaterEntry);
            }
        }

        return -1;
    }
};
