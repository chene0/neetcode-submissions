class Solution {
    /**
     * @param {number[]} candidates
     * @param {number} target
     * @return {number[][]}
     */
    combinationSum2(candidates, target) {
        candidates.sort();
        const res = [];

        const backtrack = (idx, running_sum, running_arr) => {
            if(running_sum === target){
                res.push(running_arr);
                return;
            }
            if(idx >= candidates.length || running_sum > target){
                return;
            }

            backtrack(idx+1, running_sum + candidates[idx], [...running_arr, candidates[idx]]);
            while(idx < candidates.length-1 && candidates[idx] === candidates[idx+1]){
                ++idx;
            }
            backtrack(idx+1, running_sum, running_arr);
        }

        backtrack(0, 0, []);
        return res;
    }
}
