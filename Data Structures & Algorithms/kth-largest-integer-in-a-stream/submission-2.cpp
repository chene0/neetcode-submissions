class KthLargest {
public:
    struct Comp {
        bool operator()(int left, int right) {
            return left > right;
        }
    };

    priority_queue<int, vector<int>, Comp> pq;
    int k;

    KthLargest(int k, vector<int>& nums): k(k) {
        for (int num : nums) {
            pq.push(num);

            if (pq.size() > k) {
                pq.pop();
            }
        }
    }
    
    int add(int val) {
        pq.push(val);

        if (pq.size() > k) {
            pq.pop();
        }

        return pq.top();
    }
};
