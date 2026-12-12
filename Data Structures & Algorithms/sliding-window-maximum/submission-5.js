class Solution {
    /**
     * @param {number[]} nums
     * @param {number} k
     * @return {number[]}
     */
    maxSlidingWindow(nums, k) {
        const deque = new Deque();
        if(k > 1) deque.pushBack(0);
        for(let i = 1; i < k-1; ++i){
            while(nums[i] > nums[deque.back()]){
                deque.popBack();
            }
            deque.pushBack(i);
        }

        let res = [];
        for(let right = k-1; right < nums.length; ++right){
            const left = right - k + 1;
            while(deque.size() > 0 && deque.front() < left){
                deque.popFront();
            }
            while(nums[right] > nums[deque.back()]){
                deque.popBack();
            }
            deque.pushBack(right);
            console.log(deque);
            res.push(nums[deque.front()]);
        }
        return res;
    }
}
