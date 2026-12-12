using Pair = tuple<int, int>;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        auto comp = [](const Pair& left, const Pair& right) {
            return get<0>(left) > get<0>(right);
        };

        unordered_map<int, int> freqMap;
        
        for (int num : nums) {
            ++freqMap[num];
        }

        // (freq, num)
        vector<Pair> pq;
        for (const auto& [num, freq] : freqMap) {
            pq.push_back({freq, num});
            push_heap(pq.begin(), pq.end(), comp);

            if (pq.size() > k) {
                pop_heap(pq.begin(), pq.end(), comp);
                pq.pop_back();
            }
        }

        vector<int> res;
        for (const Pair& pair : pq) {
            res.push_back(get<1>(pair));
        }

        return res;
    }
};
