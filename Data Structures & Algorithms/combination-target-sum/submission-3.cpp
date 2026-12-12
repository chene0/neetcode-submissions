class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> running_arr;
        int running_sum;

        auto backtrack = [&](this auto&& self, int i) -> void {
            if (running_sum == target) {
                res.push_back(running_arr);
                return;
            }

            if (i >= nums.size() || running_sum > target) {
                return;
            }

            int num = nums[i];

            // take
            running_arr.push_back(num);
            running_sum += num;

            self(i);

            running_arr.pop_back();
            running_sum -= num;

            // skip
            self(i+1);
        };

        backtrack(0);
        return res;
    }
};
