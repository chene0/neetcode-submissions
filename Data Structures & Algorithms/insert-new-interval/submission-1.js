class Solution {
    /**
     * @param {number[][]} intervals
     * @param {number[]} newInterval
     * @return {number[][]}
     */
    insert(intervals, newInterval) {
        const res = [];
        const left = 0;
        const right = 1;

        for(let i = 0; i < intervals.length; ++i){
            if(newInterval[right] < intervals[i][left]){
                res.push(newInterval);
                return [...res, ...intervals.slice(i, intervals.length)];
            } else if(newInterval[left] > intervals[i][right]){
                res.push(intervals[i]);
            } else {
                newInterval = [
                    Math.min(intervals[i][left], newInterval[left]),
                    Math.max(intervals[i][right], newInterval[right])
                ];
            }
        }

        res.push(newInterval);
        return res;
    }
}
