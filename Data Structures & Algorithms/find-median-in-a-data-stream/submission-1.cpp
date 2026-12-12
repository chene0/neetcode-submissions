class MedianFinder {
public:
    priority_queue<int, vector<int>, less<int>> lower;
    priority_queue<int, vector<int>, greater<int>> upper;

    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if (lower.size() == 0 || num <= lower.top()) {
            lower.push(num);
        }
        else {
            upper.push(num);
        }

        int sizeDiff = lower.size() - upper.size();

        if (sizeDiff < 0) {
            int transfer = upper.top();
            lower.push(transfer);
            upper.pop();
        }
        else if (sizeDiff > 1) {
            int transfer = lower.top();
            upper.push(transfer);
            lower.pop();
        }
    }
    
    double findMedian() {
        if (lower.size() == upper.size()) {
            return (lower.top() + upper.top()) / 2.0;
        }

        return lower.top();
    }
};
