class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @return {number}
     */
    search(nums, target) {
        let left = 0;
        let right = nums.length-1;

        while(left < right){
            const mid = Math.floor(left + (right-left)/2);

            if(nums[mid] == target){
                return mid;
            }

            if(nums[mid] > nums[right]){
                // mid is in left partition
                if(target <= nums[right] || target > nums[mid]){
                    left = mid + 1;
                } else {
                    right = mid;
                }
            } else {
                // mid is in right partition
                if(nums[mid] < target && target <= nums[right]){
                    left = mid+1;
                } else {
                    right = mid;
                }
            }
        }

        return (left == right && nums[left] == target) ? left : -1;
    }
}
