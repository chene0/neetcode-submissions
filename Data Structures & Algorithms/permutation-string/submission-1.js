class Solution {
    /**
     * @param {string} s1
     * @param {string} s2
     * @return {boolean}
     */
    checkInclusion(s1, s2) {
        const doesCharArrayMatch = (count1, count2) => {
            for(let i = 0; i < count1.length; ++i){
                if(count1[i] !== count2[i]){
                    return false;
                }
            }
            return true;
        }

        let count1 = new Array(26).fill(0);
        let count2 = new Array(26).fill(0);

        for(let i = 0; i < s1.length-1; ++i){
            count1[s1.charCodeAt(i) - 97]++;
            count2[s2.charCodeAt(i) - 97]++;
        }
        count1[s1.charCodeAt(s1.length-1) - 97]++;

        if(doesCharArrayMatch(count1, count2)){
            return true;
        }

        let left = 0;
        for(let right = s1.length-1; right < s2.length; ++right){
            count2[s2.charCodeAt(right) - 97]++;
            if(doesCharArrayMatch(count1, count2)){
                return true;
            }
            count2[s2.charCodeAt(left) - 97]--;
            ++left
        }

        return false;
    }
}
