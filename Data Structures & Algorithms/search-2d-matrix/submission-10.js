class Solution {
    /**
     * @param {number[][]} matrix
     * @param {number} target
     * @return {boolean}
     */
    searchMatrix(matrix, target) {
        const width = matrix[0].length;

        let top = 0;
        let bottom = matrix.length-1;

        let row = 0;

        // bs across rightmost column
        while(top < bottom){
            const mid = Math.ceil(top + (bottom-top)/2);
            console.log("mid", mid);
            if(matrix[mid][width-1] == target){
                return true;
            }

            if(matrix[mid][width-1] > target && matrix[mid-1][width-1] < target){
                row = mid;
                break;
            }

            if(matrix[mid][width-1] > target){
                bottom = mid-1;
            } else {
                top = mid+1;
            }
        }

        if(top == bottom){
            row = top;
        }

        // bs across selected row
        let left = 0;
        let right = width-1;

        console.log(row);

        while(left < right){
            const mid = Math.floor(left + (right-left)/2);
            if(matrix[row][mid] == target){
                return true;
            } else if (matrix[row][mid] < target){
                left = mid+1;
            } else {
                right = mid-1;
            }
        }

        return matrix[row][left] == target;
    }
}
