class Solution {
    /**
     * @param {number} target
     * @param {number[]} position
     * @param {number[]} speed
     * @return {number}
     */
    carFleet(target, position, speed) {
        const n = position.length;
        const pairs = position.map((p, i) => [p, speed[i]]);
        pairs.sort((a, b) => b[0] - a[0]);
        
        let res = 0;
        const timeTaken = new Array(n);
        for(let i = 0; i < n; i++){
            const time = (target - pairs[i][0]) / pairs[i][1];
            if(i >= 1 && time <= timeTaken[i-1]){
                timeTaken[i] = timeTaken[i-1];
            } else {
                timeTaken[i] = time;
                res++;
            }
        }

        return res;
    }
}
