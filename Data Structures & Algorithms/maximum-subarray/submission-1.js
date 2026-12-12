class Solution {
    /**
     * @param {number[]} nums
     * @return {number}
     */
    maxSubArray(nums) {
        let res = nums[0];
        let curr = 0;

        for(let i = 0; i < nums.length; ++i){
            if(curr < 0){
                curr = 0;
            }

            curr += nums[i];
            res = Math.max(res, curr);
        }

        return res;
    }
}
