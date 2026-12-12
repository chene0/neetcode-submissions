class Solution {
    /**
     * @param {string} s
     * @param {string} t
     * @return {string}
     */
    minWindow(s, t) {
        if(s.length < t.length){
            return "";
        }
        
        let has = new Map();
        let need = new Map();

        const isSatisfied = () => {
            for(let [key, value] of need){
                if(value > has.get(key)){
                    return false;
                }
            }
            return true;
        }

        for(let i = 0; i < t.length; ++i){
            has.set(t[i], 0);

            if(need.has(t[i])){
                need.set(t[i], need.get(t[i])+1);
            } else {
                need.set(t[i], 1);
            }
        }

        let left = 0;
        let res = s;
        let isEverSatisfied = false;
        for(let right = 0; right < s.length; ++right){
            has.set(s[right], (has.has(s[right])) ? has.get(s[right])+1 : 1 );

            console.log(left, right);

            while(isSatisfied()){
                isEverSatisfied = true;
                if(res.length > right - left + 1){
                    res = s.substring(left, right+1);
                }
                has.set(s[left], has.get(s[left])-1);
                ++left;
            }
        }
        return (isEverSatisfied) ? res : "";
    }
}
