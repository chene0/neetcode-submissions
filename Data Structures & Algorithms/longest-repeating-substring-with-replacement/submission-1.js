class Solution {
    /**
     * @param {string} s
     * @param {number} k
     * @return {number}
     */
    characterReplacement(s, k) {
        let res = 0;

        const map = new Map();

        let left = 0;
        let maxNumberOfOccurences = 0;
        for(let right = 0; right < s.length; ++right){
            if(map.has(s[right])){
                map.set(s[right], map.get(s[right]) + 1);
            } else {
                map.set(s[right], 1);
            }
            maxNumberOfOccurences = Math.max(maxNumberOfOccurences, map.get(s[right]));

            while(right - left + 1 - maxNumberOfOccurences > k){
                map.set(s[left], map.get(s[left]) - 1);
                ++left;
            }

            res = Math.max(res, right - left + 1);
        }

        return res;
    }
}
