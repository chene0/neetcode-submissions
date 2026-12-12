class Solution {
    /**
     * @param {string[]} strs
     * @return {string[][]}
     */
    groupAnagrams(strs) {
        let map = {}
        for(let i = 0; i < strs.length; i++){
            let isMatched = false;
            for(const rep in map){
                if(this.isAnagram(strs[i], rep)){
                    map[rep].push(strs[i]);
                    isMatched = true;
                    break;
                }
            }
            if(!isMatched){
                map[strs[i]] = [strs[i]];
            }
        }

        let res = [];
        for(const rep in map){
            res.push(map[rep]);
        }
        return res;
    }

    isAnagram = (s1, s2) => {
        if(s1.length !== s2.length) return false;

        let map1 = {};
        let map2 = {};
        for(let i = 0; i < s1.length; i++){
            if(s1[i] in map1) map1[s1[i]]++;
            else map1[s1[i]] = 1;
            if(s2[i] in map2) map2[s2[i]]++;
            else map2[s2[i]] = 1;
        }

        for(const char in map1){
            if(!(char in map2) || map1[char] !== map2[char]) return false;
        }

        return true;
    }
}