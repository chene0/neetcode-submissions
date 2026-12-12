class Solution {
    /**
     * @param {number} n
     * @return {number}
     */
    climbStairs(n) {
        const map = new Map(); // n : dp(n)
        const dp = (j) => {
            if(map.has(j)){
                return map.get(j);
            }

            if(j <= 3){
                return j;
            }

            const first = dp(j-1);
            const second = dp(j-2);

            map.set(j-1, first);
            map.set(j-2, second);

            return first + second;
        }

        return dp(n);
    }
}
