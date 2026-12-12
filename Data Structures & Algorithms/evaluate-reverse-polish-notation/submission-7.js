class Solution {
    /**
     * @param {string[]} tokens
     * @return {number}
     */
    evalRPN(tokens) {
        const stack = [];
        for(let i = 0; i < tokens.length; i++){
            const current = tokens[i];
            if(current === "+"){
                stack.push(stack.pop() + stack.pop());
            } else if(current === "-"){
                const a = stack.pop();
                const b = stack.pop();
                stack.push(b - a);
            } else if (current === "*"){
                stack.push(stack.pop() * stack.pop());
            } else if(current === "/"){
                const c = stack.pop();
                const d = stack.pop();
                stack.push(Math.trunc(d / c));
            } else {
                stack.push(parseInt(current));
            }
            console.log(stack);
        }
        return stack[0];
    }
}
