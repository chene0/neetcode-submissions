class Solution {
    /**
     * @param {number} n
     * @return {string[]}
     */
    generateParenthesis(n) {
        const res = [];
        const recurse = (stackBuilder, stringBuilder, pushCount) => {
            if(pushCount === n && stackBuilder.length === 0){
                res.push(stringBuilder);
                return;
            }

            if(pushCount <= n){
                recurse([...stackBuilder, "("], stringBuilder + "(", pushCount+1);
            }
            if(stackBuilder.length > 0){
                recurse(stackBuilder.slice(0, stackBuilder.length-1), stringBuilder + ")",      pushCount);
            }
        }

        recurse([], "", 0);
        return res;
    }
}
