class Solution {
    /**
     * @param {string} s
     * @param {string} t
     * @return {string}
     */
    minWindow(s, t) {
        if(t == "") return "";

        let sMap = new Map();
        let tMap = new Map();

        for(const char of t){
            tMap.set(char, tMap.has(char) ? tMap.get(char) + 1 : 1);
        }

        const need = tMap.size;
        let has = 0;

        let left = 0;
        let resLeft = 0;
        let resRight = Number.POSITIVE_INFINITY;
        for(let right = 0; right < s.length; ++right){
            const charRight = s[right];
            sMap.set(charRight, sMap.has(charRight) ? sMap.get(charRight)+1 : 1);
            if(tMap.has(charRight) && tMap.get(charRight) == sMap.get(charRight)){
                ++has;
            }

            while(has == need){
                if((resRight - resLeft) > (right - left)){
                    resLeft = left;
                    resRight = right;
                }
                sMap.set(s[left], sMap.get(s[left]) - 1);
                if(tMap.has(s[left]) && tMap.get(s[left]) > sMap.get(s[left])){
                    has--;
                }
                ++left;
            }
        }

        return (resRight - resLeft > s.length) ? "" : s.substring(resLeft, resRight+1);
    }
}