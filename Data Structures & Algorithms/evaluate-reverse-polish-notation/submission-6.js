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
                    stack.push(stack.pop() + stack.pop());
                    break;
                case "-":
                    const a = stack.pop();
                    const b = stack.pop();
                    stack.push(b - a);
                    break;
                case "*":
                    stack.push(stack.pop() * stack.pop());
                    break;
                case "/":
                    const c = stack.pop();
                    const d = stack.pop();
                    stack.push(Math.trunc(d / c));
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
