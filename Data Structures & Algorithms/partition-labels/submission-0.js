class Solution {
    /**
     * @param {string} S
     * @return {number[]}
     */
    partitionLabels(S) {
        const map = new Map();
        for(let i = 0; i < S.length; ++i){
            map.set(S[i], i);
        }

        let end = -1;
        let size = 0;
        const res = [];
        for(let i = 0; i < S.length; ++i){
            end = Math.max(end, map.get(S[i]));
            ++size;
            if(i === end){
                res.push(size);
                size = 0;
            }

        }
        return res;
    }
}
