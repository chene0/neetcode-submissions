class MinStack {
    constructor() {
        this.vals = [];
        this.stack = [];
    }

    /**
     * @param {number} val
     * @return {void}
     */
    push(val) {
        this.vals.push(val);
        this.stack.push(
            (this.stack.length === 0)
            ? val
            : Math.min(this.stack[this.stack.length-1], val)
        );
    }

    /**
     * @return {void}
     */
    pop() {
        this.vals.pop();
        this.stack.pop();
    }

    /**
     * @return {number}
     */
    top() {
        return this.vals[this.vals.length-1];
    }

    /**
     * @return {number}
     */
    getMin() {
        return this.stack[this.stack.length-1];
    }
}
