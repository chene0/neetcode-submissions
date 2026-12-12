class Solution {
    /**
     * @param {number[]} nums
     * @return {boolean}
     */
    canJump(nums) {
        const arr = Array(nums.length).fill(false);
        arr[0] = true;

        for(let i = 0; i < nums.length; ++i){
            if(!arr[i]){
                continue;
            }
            for(let j = 1; j <= nums[i]; ++j){
                arr[i + j] = true;
            }
        }

        return arr[arr.length-1];
    }
}
