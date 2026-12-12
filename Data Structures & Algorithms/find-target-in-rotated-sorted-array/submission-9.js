class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @return {number}
     */
    search(nums, target) {
        let left = 0;
        let right = nums.length-1;

        while(left <= right){
            let mid = (left + right) >> 1;
            if(nums[mid] === target){
                return mid;
            }

            // Includes left-side increasing region
            if(nums[left] <= nums[mid]){
                if(target > nums[mid] || target < nums[left]){
                    left = mid+1;
                } else {
                    right = mid-1;
                }
            } else {
                if(target < nums[mid] || target > nums[right]){
                    right = mid-1;
                } else {
                    left = mid+1;
                }
            }
        }

        return -1;
    }
}
