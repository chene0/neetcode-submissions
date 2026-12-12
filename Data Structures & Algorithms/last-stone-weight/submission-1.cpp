class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        make_heap(stones.begin(), stones.end());

        while (stones.size() > 1) {
            int a = stones[0];
            pop_heap(stones.begin(), stones.end());
            stones.pop_back();

            int b = stones[0];
            pop_heap(stones.begin(), stones.end());
            stones.pop_back();

            if (a == b) {
                continue;
            }

            stones.push_back(abs(a - b));
            push_heap(stones.begin(), stones.end());
        }

        return (stones.size() == 0) ? 0 : stones[0];
    }
};
