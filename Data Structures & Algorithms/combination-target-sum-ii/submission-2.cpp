class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        vector<vector<int>> res;
        vector<int> running_arr;
        int running_sum;

        auto backtrack = [&](this auto&& self, int i) -> void {
            if (running_sum == target) {
                res.push_back(running_arr);
                return;
            }

            if (i >= candidates.size() || running_sum > target) {
                return;
            }

            int num = candidates[i];

            // take
            running_arr.push_back(num);
            running_sum += num;

            self(i+1);

            running_arr.pop_back();
            running_sum -= num;

            // skip
            while (i+1 < candidates.size() && candidates[i+1] == candidates[i]) {
                ++i;
            }
            self(i+1);
        };

        backtrack(0);
        return res;
    }
};
