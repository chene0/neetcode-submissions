class Solution {
    /**
     * @param {number[]} nums
     * @return {number[][]}
     */
    threeSum(nums) {
        const res = [];
        nums.sort((a, b) => a - b)

        for(let i = 0; i < nums.length-2; i++){
            if(i > 0 && nums[i] === nums[i-1]) continue;
            let left = i+1;
            let right = nums.length-1;

            const pivot = nums[i];

            while(left < right){
                const sum = pivot + nums[left] + nums[right]
                if(sum > 0){
                    right--;
                } else if (sum < 0){
                    left++;
                } else {
                    res.push([pivot, nums[left], nums[right]]);
                    left++;
                    while(nums[left-1] === nums[left]) left++;
                }
            }
        }
        return res;
    }
}
