class Solution {
    /**
     * @param {number[]} hand
     * @param {number} groupSize
     * @return {boolean}
     */
    isNStraightHand(hand, groupSize) {
        const map = new Map();
        for(const num of hand){
            map.set(
                num,
                map.has(num) ?
                map.get(num) + 1:
                1
            );
        }

        const minHeap = new MinPriorityQueue(
            (elem) => elem
        );
        for(const [num, freq] of map.entries()){
            minHeap.enqueue(num);
        }

        while(!minHeap.isEmpty()){
            const start = minHeap.front();
            for(let i = start; i < start + groupSize; ++i){
                if(!map.has(i)){
                    return false;
                }
                map.set(i, map.get(i)-1);
                if(map.get(i) === 0){
                    if(minHeap.dequeue() !== i){
                        return false;
                    }
                }
            }
        }

        return true;
    }
}
