class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> window;

        for (int i = 0; i < k-1; ++i) {
            while (
                !window.empty() &&
                nums[window.back()] < nums[i]
            ) {
                window.pop_back();
            }

            window.push_back(i);
        }

        vector<int> res;
        for (int i = k-1; i < nums.size(); ++i) {
            while (
                !window.empty() &&
                nums[window.back()] < nums[i]
            ) {
                window.pop_back();
            }

            window.push_back(i);

            res.push_back(nums[window.front()]);
            if (window.front() <= i - k + 1) {
                window.pop_front();
            }
        }

        return res;
    }
};
