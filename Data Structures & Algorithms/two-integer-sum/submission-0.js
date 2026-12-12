class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @return {number[]}
     */
    twoSum(nums, target) {
        // key: nums[i], value: i
        let complementaries = {};
        for(let i = 0; i < nums.length; i++){
            if(nums[i] in complementaries){
                return [complementaries[nums[i]], i];
            }
            complementaries[target - nums[i]] = i;
        }
        return [];
    }
}
