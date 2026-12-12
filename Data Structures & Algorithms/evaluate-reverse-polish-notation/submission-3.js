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
                    const res = stack[stack.length-2] / stack[stack.length-1];
                    const rounded = (res < 0) ? Math.ceil(res) : Math.floor(res);
                    console.log("rounded:", rounded);
                    stack[stack.length-2] = rounded;
                    stack.pop();
                    break;
                default:
                    stack.push(Number(current));
                    break;
            }
            console.log(stack);
        }
        return stack[0];
    }
}
