class Solution {
    /**
     * @param {number} n
     * @return {number}
     */
    climbStairs(n) {
        const mem = new Map(); // p : dp(p)

        const dp = (p) => {
            if(mem.has(p)){
                return mem.get(p);
            }

            if(p <= 3){
                return p;
            }

            const first = dp(p-1);
            const second = dp(p-2);

            mem.set(p-1, first);
            mem.set(p-2, second);

            return first + second;
        }

        return dp(n);
    }
}
