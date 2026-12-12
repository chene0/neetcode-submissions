class Solution {
    /**
     * @param {number[]} stones
     * @return {number}
     */
    lastStoneWeight(stones) {
        const maxHeap = new MaxPriorityQueue();
        for(const stone of stones){
            maxHeap.enqueue(stone);
        }

        while(maxHeap.size() > 1){
            const x = maxHeap.dequeue();
            const y = maxHeap.dequeue();
            if(x !== y){
                maxHeap.enqueue(Math.abs(x - y));
            }
        }

        return (maxHeap.size() === 1) ? maxHeap.dequeue() : 0;
    }
}
