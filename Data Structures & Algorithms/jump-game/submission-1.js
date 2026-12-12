class Solution {
    /**
     * @param {number[]} nums
     * @return {boolean}
     */
    canJump(nums) {
        let goal = nums.length-1;

        for(let p = goal-1; p >= 0; --p){
            if(p + nums[p] >= goal){
                goal = p;
            }
        }

        return goal === 0;
    }
}
