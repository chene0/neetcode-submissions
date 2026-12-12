class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        unordered_set<int> visited;
        vector<int> running_arr;
        vector<vector<int>> res;

        auto backtrack = [&](this auto&& self) -> void {
            if (visited.size() == nums.size()) {
                res.push_back(running_arr);
                return;
            }

            for (int i = 0; i < nums.size(); ++i) {
                if (visited.contains(i)) {
                    continue;
                }

                visited.insert(i);
                running_arr.push_back(nums[i]);

                self();

                visited.erase(i);
                running_arr.pop_back();
            }
        };

        backtrack();
        return res;
    }
};
