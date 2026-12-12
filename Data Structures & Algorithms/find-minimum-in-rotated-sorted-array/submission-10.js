class Solution {
    /**
     * @param {number[]} nums
     * @return {number}
     */
    findMin(nums) {
        let left = 0;
        let right = nums.length-1;

        while(left < right){
            const mid = Math.floor(left + (right-left)/2);

            if(nums[mid] < nums[mid-1] && nums[mid] < nums[mid+1]){
                return nums[mid];
            }

            if(nums[mid] > nums[nums.length-1]){
                // mid is at the left partition
                // minimum must therefore be in the right half
                left = mid+1;
            } else {
                // mid is at the right partition
                // we can only get closer to min by searching the left half
                right = mid;
            }
        }
        console.log(left, right);
        return (left == right) ? nums[left] : -1;
    }
}
