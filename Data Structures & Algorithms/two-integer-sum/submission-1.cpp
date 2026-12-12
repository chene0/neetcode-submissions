class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> complements; // complement : idx

        for (int i = 0; i < nums.size(); ++i) {
            int num = nums[i];
            if (complements.contains(num)) {
                return { complements[num], i };
            }

            complements[target - num] = i;
        }

        return {};
    }
};
