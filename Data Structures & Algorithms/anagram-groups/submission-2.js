class Solution {
    /**
     * @param {string[]} strs
     * @return {string[][]}
     */
    groupAnagrams(strs) {
        let map = {};
        for(let i = 0; i < strs.length; i++){
            const str = strs[i];
            const sorted = str.split('').sort().join('');
            if(sorted in map){
                map[sorted].push(str);
            } else {
                map[sorted] = [str]
            }
        }

        return Object.values(map);
    }
}
