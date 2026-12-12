class Solution {
    /**
     * @param {number[]} nums
     * @return {number}
     */
    maxSubArray(nums) {
        let res = nums[0];
        let curr = 0;
        for(const n of nums){
            if(curr < 0){
                curr = 0;
            }

            curr += n;
            res = Math.max(res, curr);
        }

        return res;
    }
}
