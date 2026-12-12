class Solution {
    /**
     * @param {number} n
     * @return {string[]}
     */
    generateParenthesis(n) {
        const res = [];
        const recurse = (stringBuilder, openBracketCount, closeBracketCount) => {
            if(openBracketCount === n && closeBracketCount === n){
                res.push(stringBuilder);
                return;
            }

            console.log(stringBuilder);

            if(openBracketCount > 0 && closeBracketCount < n){
                recurse(stringBuilder + ')', openBracketCount, closeBracketCount+1);
            }
            if(openBracketCount >= closeBracketCount && openBracketCount < n){
                recurse(stringBuilder + '(', openBracketCount+1, closeBracketCount);
            }
        }

        recurse('', 0, 0);
        return res;
    }
}
