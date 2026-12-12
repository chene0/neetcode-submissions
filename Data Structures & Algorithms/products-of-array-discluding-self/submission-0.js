class Solution {
    /**
     * @param {number[]} nums
     * @return {number[]}
     */
    productExceptSelf(nums) {
        let res = [];
        for(let i = 0; i < nums.length; i++){
            let current = 1;
            for(let j = 0; j < nums.length; j++){
                if(j === i) continue;
                current *= nums[j]
            }
            res.push(current);
        }
        return res;
    }
}
