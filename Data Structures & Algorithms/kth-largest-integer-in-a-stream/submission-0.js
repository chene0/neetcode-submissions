class KthLargest {
    /**
     * @param {number} k
     * @param {number[]} nums
     */
    constructor(k, nums) {
        this.minHeap = new MinPriorityQueue();
        this.k = k;

        for(let i = 0; i < nums.length; ++i){
            const num = nums[i];
            this.minHeap.enqueue(num);
        }
        
        while(this.minHeap.size() > k){
            this.minHeap.dequeue();
        }
    }

    /**
     * @param {number} val
     * @return {number}
     */
    add(val) {
        this.minHeap.enqueue(val);

        while(this.minHeap.size() > this.k){
            this.minHeap.dequeue();
        }

        return this.minHeap.front();
    }
}
