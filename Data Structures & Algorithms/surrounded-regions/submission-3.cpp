class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int M = board.size();
        int N = board[0].size();

        vector<pair<int,int>> direct = {
            {1, 0}, {-1, 0}, {0, -1}, {0, 1}
        };

        auto dfs = [&](this auto&& self, int r, int c, char match, char repl) -> void {
            board[r][c] = repl;

            for (const auto& [dr, dc] : direct) {
                int nr = r + dr;
                int nc = c + dc;

                if (
                    nr < 0 || nr >= M ||
                    nc < 0 || nc >= N ||
                    board[nr][nc] != match
                ) {
                    continue;
                }

                self(nr, nc, match, repl);
            }
        };

        for (int r = 0; r < M; ++r) {
            if (board[r][0] == 'O') {
                dfs(r, 0, 'O', '#');
            }
            if (board[r][N-1] == 'O') {
                dfs(r, N-1, 'O', '#');
            }
        }

        for (int c = 1; c < N-1; ++c) {
            if (board[0][c] == 'O') {
                dfs(0, c, 'O', '#');
            }
            if (board[M-1][c] == 'O') {
                dfs(M-1, c, 'O', '#');
            }
        }

        for (int r = 0; r < M; ++r) {
            for (int c = 0; c < N; ++c) {
                if (board[r][c] == '#') {
                    board[r][c] = 'O';
                }
                else if (board[r][c] == 'O') {
                    board[r][c] = 'X';
                }
            }
        }
    }
};
