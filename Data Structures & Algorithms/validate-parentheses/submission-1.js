class Solution {
    /**
     * @param {string} s
     * @return {boolean}
     */
    isValid(s) {
        let stack = [];
        const bracketMap = {
            '(' : ')',
            '{' : '}',
            '[' : ']',
        }
        for(let i = 0; i < s.length; i++){
            const char = s[i];
            if(char === '(' || char === '{' || char === '['){
                stack.push(char);
            } else {
                const res = stack.pop();
                if(bracketMap[res] !== char){
                    return false;
                }
            }
        }
        if(stack.length > 0) return false;
        return true;
    }
}
