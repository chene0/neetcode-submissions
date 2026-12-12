class Solution {
    /**
     * @param {number[][]} points
     * @param {number} k
     * @return {number[][]}
     */
    kClosest(points, k) {
        const distance = (x, y) => {
            return Math.sqrt(
                Math.pow(x, 2) + Math.pow(y, 2)
            );
        }

        const maxHeap = new MaxPriorityQueue(
            (elem) => distance(elem[0], elem[1])
        );

        for(const point of points){
            maxHeap.enqueue(point);
        }

        while(maxHeap.size() > k){
            maxHeap.dequeue();
        }
        
        const res = [];
        while(maxHeap.size() > 0){
            res.push(maxHeap.dequeue());
        }

        return res;
    }
}
