class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int res = 0;

        for (int num : s) {
            if (s.contains(num - 1)) {
                continue; 
            }

            // num is the lowest in a sequence
            int seq = num+1;
            while (s.contains(seq)) {
                ++seq;
            }

            res = max(res, seq - num);
        }

        return res;
    }
};
