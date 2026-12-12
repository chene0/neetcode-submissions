class Solution {
    /**
     * @param {number[]} nums
     * @param {number} k
     * @return {number[]}
     */
    maxSlidingWindow(nums, k) {
        const deque = new Deque();
        deque.pushBack(0);
        const res = [];
        for(let i = 1; i < k-1; ++i){
            while(nums[i] > nums[deque.back()]){
                deque.popBack();
            }
            deque.pushBack(i);
        }
        for(let right = k-1; right < nums.length; ++right){
            const left = right - k + 1;
            while(deque.size() && deque.front() < left){
                deque.popFront();
            }
            while(nums[right] > nums[deque.back()]){
                deque.popBack();
            }
            deque.pushBack(right);
            res.push(nums[deque.front()]);
        }

        return res;
    }
}
