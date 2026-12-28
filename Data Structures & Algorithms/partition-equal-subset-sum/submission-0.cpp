class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total = 0;
        for (int num : nums) {
            total += num;
        }

        if (total % 2 == 1) {
            return false;
        }

        int half = total / 2;

        unordered_set<int> sums({0});

        for (int num : nums) {
            unordered_set<int> sums_copy = sums;

            for (int prev : sums) {
                int curr = prev + num;
                if (curr > half) {
                    continue;
                }
                if (curr == half) {
                    return true;
                }

                sums_copy.insert(curr);
            }

            sums = sums_copy;
        }

        return false;
    }
};
