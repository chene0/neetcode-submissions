class Solution {
    /**
     * @param {number[][]} times
     * @param {number} n
     * @param {number} k
     * @return {number}
     */
    networkDelayTime(times, n, k) {
        const edges = new Map();
        for(let i = 1; i <= n; ++i){
            edges.set(i, []);
        }
        for(const [n, v, w] of times){
            edges.get(n).push([v, w]);
        }
        
        const minHeap = new MinPriorityQueue(entry => entry[0]);
        minHeap.enqueue([0, k]);
        const visited = new Set();
        let t = 0;

        while(!minHeap.isEmpty()){
            const [w1, n1] = minHeap.dequeue();
            if(visited.has(n1)){
                continue;
            }

            visited.add(n1);
            t = w1;
            for(const [n2, w2] of edges.get(n1)){
                if(visited.has(n2)){
                    continue;
                }
                minHeap.enqueue([w1 + w2, n2]);
            }
        }

        return (visited.size === n) ? t : -1;
    }
}
