class Solution {
    /**
     * @param {number} n
     * @return {number[]}
     */
    countBits(n) {
        const res = Array(n+1).fill(0);
        let offset = 1;
        for(let i = 1; i <= n; ++i){
            if(offset * 2 === i){
                offset *= 2;
            }
            res[i] = 1 + res[i - offset];
        }
        return res;
    }
}
