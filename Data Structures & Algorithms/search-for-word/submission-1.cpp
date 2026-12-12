class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int M = board.size();
        int N = board[0].size();
        vector<pair<int,int>> direct = {
            {1, 0},
            {-1, 0},
            {0, -1},
            {0, 1}
        };

        auto dfs = [&](this auto&& self, int r, int c, int i) -> bool {
            if (i >= word.size()) {
                return true;
            }

            if (
                r < 0 || r >= M ||
                c < 0 || c >= N ||
                word[i] != board[r][c]
            ) {
                return false;
            }

            char ch = board[r][c];
            board[r][c] = '*';

            for (const auto& [dr, dc] : direct) {
                int nr = r + dr;
                int nc = c + dc;

                if (self(nr, nc, i+1)) {
                    return true;
                }
            }

            board[r][c] = ch;
            return false;
        };

        for (int r = 0; r < M; ++r) {
            for (int c = 0; c < N; ++c) {
                if (dfs(r, c, 0)) {
                    return true;
                }
            }
        }

        return false;
    }
};
