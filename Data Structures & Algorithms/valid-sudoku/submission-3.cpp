class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<int>> rows(9);
        vector<unordered_set<int>> cols(9);
        vector<vector<unordered_set<int>>> boxes(3, vector<unordered_set<int>>(3));

        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                int num = board[r][c];
                if (num == '.') {
                    continue;
                }

                if (
                    rows[r].contains(num) ||
                    cols[c].contains(num) ||
                    boxes[r/3][c/3].contains(num)
                ) {
                    return false;
                }

                rows[r].insert(num);
                cols[c].insert(num);
                boxes[r/3][c/3].insert(num);
            }
        }

        return true;
    }
};
