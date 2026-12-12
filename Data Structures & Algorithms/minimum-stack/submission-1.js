class MinStack {
    constructor() {
        this.mins = [];
        this.stack = [];
    }

    /**
     * @param {number} val
     * @return {void}
     */
    push(val) {
        this.stack.push(val);
        val = Math.min(val, (this.mins.length === 0) ? val : this.mins[this.mins.length-1])
        this.mins.push(val);
    }

    /**
     * @return {void}
     */
    pop() {
        this.stack.pop();
        this.mins.pop();
    }

    /**
     * @return {number}
     */
    top() {
        return this.stack[this.stack.length-1]
    }

    /**
     * @return {number}
     */
    getMin() {
        return this.mins[this.mins.length-1]
    }
}
