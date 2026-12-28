class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = 1;
        int mini = 1;
        int res = *max_element(nums.begin(), nums.end());

        for (int num : nums) {
            if (num == 0) {
                maxi = 1;
                mini = 1;
                continue;
            }

            int a = maxi * num;
            int b = mini * num;

            maxi = max({num, a, b});
            mini = min({num, a, b});

            res = max(res, maxi);
        }

        return res;
    }
};
