class Solution {
    /**
     * @param {number[][]} matrix
     * @param {number} target
     * @return {boolean}
     */
    searchMatrix(matrix, target) {
        const rows = matrix.length;
        const cols = matrix[0].length;

        let top = 0;
        let bottom = rows - 1;
        while(top <= bottom){
            const mid = Math.floor((top + bottom) / 2);
            if(matrix[mid][cols - 1] < target){
                top = mid + 1;
            } else if(matrix[mid][0] > target){
                bottom = mid - 1;
            } else {
                break;
            }
        }

        if(top > bottom){
            return false;
        }

        const row = Math.floor((top + bottom) / 2);
        let left = 0;
        let right = cols-1;
        while(left <= right){
            const mid = Math.floor((left + right) / 2);
            if(matrix[row][mid] < target){
                left = mid + 1;
            } else if(matrix[row][mid] > target){
                right = mid - 1;
            } else {
                return true;
            }
        }

        return false;
    }
}
