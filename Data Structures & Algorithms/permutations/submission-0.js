class Solution {
    /**
     * @param {number[]} nums
     * @return {number[][]}
     */
    permute(nums) {
        const n = nums.length;
        const res = [];

        const backtrack = (idx, running_arr) => {

            if(running_arr.length >= n){
                res.push(running_arr);
                return true;
            }
            if(running_arr.includes(nums[idx])){
                return false;
            }


            for(let i = 0; i < n; ++i){
                if(backtrack(i, [...running_arr, nums[idx]])) break;
            }

            return false;
        }

        for(let i = 0; i < n; ++i){
            backtrack(i, []);
        }
        return res;
    }
}
