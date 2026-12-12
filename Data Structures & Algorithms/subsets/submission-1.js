class Solution {
    /**
     * @param {number[]} nums
     * @return {number[][]}
     */
    subsets(nums) {
        const res = [];

        const backtrack = (idx, running_arr) => {
            if(idx >= nums.length){
                res.push(running_arr);
                return;
            }
            backtrack(idx+1, running_arr);
            backtrack(idx+1, [...running_arr, nums[idx]]);
        }

        backtrack(0, []);
        return res;
    }
}
