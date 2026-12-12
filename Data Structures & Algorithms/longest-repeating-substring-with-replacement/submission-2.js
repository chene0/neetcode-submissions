class Solution {
    /**
     * @param {string} s
     * @param {number} k
     * @return {number}
     */
    characterReplacement(s, k) {
        const map = new Map();

        let left = 0;
        let max = 0;
        let res = 0;
        for(let right = 0; right < s.length; ++right){
            if(!map.has(s[right])){
                map.set(s[right], 1);
            } else {
                map.set(s[right], map.get(s[right])+1);
            }
            max = Math.max(max, map.get(s[right]));

            let sum = -max;
            for(const [key, value] of map.entries()){
                console.log(value);
                sum += value;
            }

            while(k < sum){
                if(s[left] != s[right]){
                    --sum;
                }
                map.set(s[left], map.get(s[left])-1);
                ++left;
            }


            res = Math.max(res, right - left + 1);
        }
        return res;
    }
}
