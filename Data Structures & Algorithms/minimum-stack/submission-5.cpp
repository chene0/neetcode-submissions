class MinStack {
public:
    stack<int> s;
    stack<int> mins;

    MinStack() {}
    
    void push(int val) {
        this->s.push(val);

        if (
            this->mins.empty() ||
            this->mins.top() > val
        ) {
            this->mins.push(val);
        }
        else {
            this->mins.push(this->mins.top());
        }
    }
    
    void pop() {
        this->s.pop();
        this->mins.pop();
    }
    
    int top() {
        return this->s.top();
    }
    
    int getMin() {
        return this->mins.top();
    }
};
