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
        for(const [u, v, t] of times){
            edges.get(u).push([t, v]);
        }

        const minHeap = new MinPriorityQueue(entry => entry[0]);
        const visited = new Set();
        let t = 0;
        minHeap.enqueue([0, k]);

        while(!minHeap.isEmpty()){
            const [t1, v1] = minHeap.dequeue();
            if(visited.has(v1)){
                continue;
            }

            visited.add(v1);
            t = Math.max(t, t1);
            for(const [t2, v2] of edges.get(v1)){
                minHeap.enqueue([t2 + t1, v2]);
            }
        }

        return (visited.size === n) ? t : -1;
    }
}
