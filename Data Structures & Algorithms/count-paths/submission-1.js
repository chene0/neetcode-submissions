class Solution {
    /**
     * @param {number} m
     * @param {number} n
     * @return {number}
     */
    uniquePaths(m, n) {
        const mem = Array.from({ length: m }, () => 
                     Array(n).fill(0));
        const dp = (r, c) => {
            if(r === (m-1) && c === (n-1)){
                return 1;
            }
            if(
                r >= m || c >= n
            ) {
                return 0;
            }
            

            if(mem[r][c] !== 0){
                return mem[r][c];
            }

            mem[r][c] = dp(r, c+1) + dp(r+1, c);

            return mem[r][c];
        }
        const res = dp(0, 0);
        console.log(mem);
        return res;
    }
}
