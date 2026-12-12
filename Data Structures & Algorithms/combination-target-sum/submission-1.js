class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @returns {number[][]}
     */
    combinationSum(nums, target) {
        const res = [];

        const backtrack = (idx, running_sum, running_arr) => {
            if(running_sum === target){
                res.push(running_arr);
                return;
            }

            if(idx >= nums.length || running_sum > target){
                return;
            }

            backtrack(idx+1, running_sum, running_arr);
            backtrack(idx, running_sum + nums[idx], [...running_arr, nums[idx]]);
        }

        backtrack(0, 0, []);
        return res;
    }
}
