class Solution {
    /**
     * @param {string[]} tokens
     * @return {number}
     */
    evalRPN(tokens) {
        const stack = [];
        for(let i = 0; i < tokens.length; i++){
            const current = tokens[i];
            switch(current){
                case "+":
                    stack[stack.length-2] += stack.pop();
                    break;
                case "-":
                    stack[stack.length-2] -= stack.pop();
                    break;
                case "*":
                    stack[stack.length-2] *= stack.pop();
                    break;
                case "/":
                    stack[stack.length-2] = Math.trunc(stack[stack.length-2] / stack.pop());
                    break;
                default:
                    stack.push(parseInt(current));
                    break;
            }
            console.log(stack);
        }
        return stack[0];
    }
}
