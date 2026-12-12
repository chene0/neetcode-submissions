class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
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

            // skip
            while (i+1 < nums.size() && nums[i+1] == nums[i]) {
                ++i;
            }
            self(i+1);
        };

        backtrack(0);
        return res;
    }
};
