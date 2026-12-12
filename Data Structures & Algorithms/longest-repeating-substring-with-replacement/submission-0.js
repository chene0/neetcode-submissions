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
        for(let right = 0; right < s.length; ++right){
            if(map.has(s[right])){
                map.set(s[right], map.get(s[right]) + 1);
            } else {
                map.set(s[right], 1);
            }

            let currentLength = right - left + 1;
            let maxNumberOfOccurences = Math.max(...map.values());
            let possibleReplacements = currentLength - maxNumberOfOccurences;

            while(possibleReplacements > k){
                map.set(s[left], map.get(s[left]) - 1);
                ++left;
                currentLength = right - left + 1;
                maxNumberOfOccurences = Math.max(...map.values());
                possibleReplacements = currentLength - maxNumberOfOccurences;
            }

            res = Math.max(res, currentLength);
        }

        return res;
    }
}
