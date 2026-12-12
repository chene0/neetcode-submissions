class Solution {
    /**
     * @param {number[]} nums
     * @param {number} k
     * @return {number[]}
     */
    maxSlidingWindow(nums, k) {
        const deque = [0];
        const res = [];
        for(let i = 1; i < k-1; ++i){
            while(nums[i] > nums[deque[deque.length-1]]){
                deque.pop();
            }
            deque.push(i);
        }
        for(let right = k-1; right < nums.length; ++right){
            const left = right - k + 1;
            while(deque[0] < left){
                deque.shift();
            }
            while(nums[right] > nums[deque[deque.length-1]]){
                deque.pop();
            }
            deque.push(right);
            res.push(nums[deque[0]]);
        }

        return res;
    }
}
