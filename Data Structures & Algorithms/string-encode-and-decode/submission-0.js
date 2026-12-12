class Solution {
    /**
     * @param {string[]} strs
     * @returns {string}
     */
    encode(strs) {
        let res = '';
        for(let i = 0; i < strs.length; i++){
            const str = strs[i];
            res += `${str.length}#${str}`;
        }
        return res;
    }

    /**
     * @param {string} str
     * @returns {string[]}
     */
    decode(str) {
        let p1 = 0;
        const res = [];
        while(p1 < str.length){
            let p2 = p1;
            while(str[p2] !== '#'){
                p2++;
            }
            const charCount = parseInt(str.substring(p1, p2), 10);
            p1 = p2+1;
            p2 = p1+charCount;
            res.push(str.substring(p1, p2));
            p1 = p2;
        }
        return res;
    }
}
