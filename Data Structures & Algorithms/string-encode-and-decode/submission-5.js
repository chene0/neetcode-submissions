class Solution {
    /**
     * @param {string[]} strs
     * @returns {string}
     */
    encode(strs) {
        let res = '';
        for(let i = 0; i < strs.length; i++){
            const str = strs[i];
            res += `${str.length.toString()}#${str}`
        }
        return res;
    }

    /**
     * @param {string} str
     * @returns {string[]}
     */
    decode(str) {
        let res = [];
        let left = 0;
        while(left < str.length){
            let right = left;
            let sCharCount = '';
            while(str[right] !== '#'){
                sCharCount += str[right];
                right++;
            }
            right++;
            let end = right + Number(sCharCount);
            let curr = '';
            while(right < end){
                curr += str[right];
                right++;
            }
            res.push(curr);
            left = right;
        }
        return res;
    }
}
