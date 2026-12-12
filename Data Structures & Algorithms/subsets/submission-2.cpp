class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> running_arr;

        auto backtrack = [&](this auto&& self, int i) -> void {
            if (i >= nums.size()) {
                res.push_back(running_arr);
                return;
            }

            // take
            running_arr.push_back(nums[i]);
            self(i+1);
            running_arr.pop_back();

            self(i+1);
        };

        backtrack(0);
        return res;
    }
};
