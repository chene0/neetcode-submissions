class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res(nums.size(), 1);

        int prefix = nums[0];
        for (int i = 1; i < nums.size(); ++i) {
            res[i] *= prefix;
            prefix *= nums[i];
        }

        int suffix = nums[nums.size()-1];
        for (int i = nums.size()-2; i >= 0; --i) {
            res[i] *= suffix;
            suffix *= nums[i];
        }

        return res;
    }
};
