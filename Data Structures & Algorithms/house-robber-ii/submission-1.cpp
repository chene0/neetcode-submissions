class Solution {
public:
    int boundedRob(const vector<int>& nums) {
        vector<int> dp(nums.size()+2, 0);

        for (int i = nums.size()-1; i >= 0; --i) {
            dp[i] = max(dp[i+1], nums[i] + dp[i+2]);
        }

        return dp[0];
    }

    int rob(vector<int>& nums) {
        if (nums.size() == 1) {
            return nums[0];
        }

        vector<int> left(nums.begin(), nums.end()-1);
        vector<int> right(nums.begin()+1, nums.end());

        return max(
            boundedRob(left),
            boundedRob(right)
        );
    }
};
