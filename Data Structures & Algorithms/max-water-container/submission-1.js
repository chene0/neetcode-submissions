class Solution {
    /**
     * @param {number[]} heights
     * @return {number}
     */
    maxArea(heights) {
        let left = 0;
        let right = heights.length-1;
        let res = 0;

        while(left < right){
            let width = right - left;
            let height = Math.min(heights[left], heights[right]);
            let currentAmount = height * width
            res = Math.max(res, currentAmount);

            if(heights[left] < heights[right]){
                left++;
            } else {
                right--;
            }
        }

        return res;
    }
}
