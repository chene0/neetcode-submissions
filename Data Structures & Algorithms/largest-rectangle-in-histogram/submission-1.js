class Solution {
    /**
     * @param {number[]} heights
     * @return {number}
     */
    largestRectangleArea(heights) {
        let res = 0;
        // [index, height]
        let stack = [];
        for(let i = 0; i < heights.length; i++){
            let start = i;
            while(stack.length > 0 && heights[i] < stack[stack.length-1][1]){
                const [index, height] = stack.pop();
                res = Math.max(res, height * (i - index));
                start = index;
            }
            stack.push([start, heights[i]]);
        }

        for(let i = stack.length-1; i >= 0; i--){
            const height = stack[i][1];
            res = Math.max(res, height * (stack[stack.length-1][0] - stack[i][0] + 1))
        }
        return res;
    }
}
