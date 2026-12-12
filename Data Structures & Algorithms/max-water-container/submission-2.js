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
            res = Math.max(res, width * height);

            if(heights[left] < heights[right]){
                left++;
            } else {
                right--;
            }
        }
        return res;
    }
}
