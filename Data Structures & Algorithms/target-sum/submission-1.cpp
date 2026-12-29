class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        // a + b = total
        // a - b = target
        // 2a = total + target

        int total = 0;
        for (int num : nums) {
            total += num;
        }

        if ((total + target) % 2 == 1 || abs(target) > total) {
            return 0;
        }

        int a = (total + target) / 2;
        vector<int> dp(a+1, 0);
        dp[0] = 1;

        for (int num : nums) {
            for (int t = a; t >= num; --t) {
                dp[t] += dp[t-num];
            }
        }

        return dp[a];
    }
};
