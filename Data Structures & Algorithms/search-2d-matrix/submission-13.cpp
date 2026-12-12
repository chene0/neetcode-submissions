class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int M = matrix.size();
        int N = matrix[0].size();

        int t = 0;
        int b = M-1;

        while (t < b) {
            int m = t + (b - t) / 2;
            int curr = matrix[m][N-1];

            if (curr == target) {
                return true;
            }

            if (curr > target) {
                b = m;
            }
            else {
                t = m+1;
            }
        }

        int l = 0;
        int r = N-1;

        while (l < r) {
            int m = l + (r - l) / 2;
            int curr = matrix[t][m];

            if (curr == target) {
                return true;
            }

            if (curr > target) {
                r = m-1;
            }
            else {
                l = m+1;
            }
        }

        return matrix[t][l] == target;
    }
};
