class Solution {
    /**
     * @param {number[]} heights
     * @return {number}
     */
    largestRectangleArea(heights) {
        // [index, height]
        const stack = [];
        let res = 0;
        for(let i = 0; i < heights.length; i++){
            const height = heights[i];
            let start = i;
            while(stack.length > 0 && height < stack[stack.length-1][1]){
                const [index, poppedHeight] = stack.pop();
                start = index;
                res = Math.max(res, poppedHeight * (i - index));
            }

            stack.push([start, height]);
            console.log(stack);
        }

        for(const [index, height] of stack){
            res = Math.max(res, height * (heights.length - index));
        }

        return res;
    }
}
