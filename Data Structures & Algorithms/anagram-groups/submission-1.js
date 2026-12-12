class Solution {
    /**
     * @param {string[]} strs
     * @return {string[][]}
     */
    groupAnagrams(strs) {
        let map = {};

        for(let i = 0; i < strs.length; i++){
            const str = strs[i];

            let alph = Array(26).fill(0);
            for(const char of str){
                alph[char.charCodeAt(0) - 'a'.charCodeAt(0)]++;
            }

            const comp = alph.join('#');
            if(comp in map){
                map[comp].push(str);
            } else {
                map[comp] = [str];
            }
        }

        return Object.values(map);
    }
}
