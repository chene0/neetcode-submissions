class Solution {
    /**
     * @param {number[]} height
     * @return {number}
     */
    trap(height) {
        let left = 0;
        let leftMax = height[left];
        let right = height.length-1;
        let rightMax = height[right];
        let res = 0;

        while(left < right){
            if(leftMax < rightMax){
                left++;
                leftMax = Math.max(leftMax, height[left]);
                res += leftMax - height[left]
            } else {
                right--;
                rightMax = Math.max(rightMax, height[right]);
                res += rightMax - height[right]
            }
        }
        
        return res;
    }
}
