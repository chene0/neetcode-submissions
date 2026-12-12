class Solution {
    /**
     * @param {string} s
     * @return {number}
     */
    lengthOfLongestSubstring(s) {
        let longestLength = 0;

        const containedChar = new Set([]);

        let left = 0;
        for(let right = 0; right < s.length; ++right){
            while(containedChar.has(s[right])){
                containedChar.delete(s[left]);
                left++;
            }
            containedChar.add(s[right]);
            longestLength = Math.max(longestLength, right - left + 1);
        }

        return longestLength;
    }
}
