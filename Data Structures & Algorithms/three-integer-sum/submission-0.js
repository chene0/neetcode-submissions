class Solution {
    /**
     * @param {number[]} nums
     * @return {number[][]}
     */
    threeSum(nums) {
        const res = [];
        const hist = [];

        const twoSum = (targetIndex) => {
            const target = -1 * nums[targetIndex];
            const complementaries = [];
            for(let i = targetIndex+1; i < nums.length; i++){
                if(complementaries.includes(nums[i])){
                    const curr = [-target, nums[i], target - nums[i]].sort((a, b) => a - b);
                    const comp = curr.toString()
                    if(!hist.includes(comp)){
                        res.push(curr);
                        hist.push(comp);
                    }
                } else {
                    const complementary = target - nums[i];
                    complementaries.push(complementary);
                }
            }
        }

        for(let i = 0; i < nums.length-2; i++){
            twoSum(i);
        }
        return res;
    }
}
