class Solution {
    /**
     * @param {number} target
     * @param {number[]} position
     * @param {number[]} speed
     * @return {number}
     */
    carFleet(target, position, speed) {
        const pairs = position.map((position, index) => [position, speed[index]]);
        pairs.sort((a, b) => b[0] - a[0]);
        
        const stack = [];
        let res = 0;
        for(const [p, s] of pairs){
            const turns = (target - p) / s;

            if(turns <= stack[stack.length-1] && stack.length > 0){
                stack.push(stack[stack.length-1]);
            } else {
                stack.push(turns);
                res++;
            }
        }

        return res;
    }
}
