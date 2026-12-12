class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;

        while (l < r) {
            int m = l + (r - l) / 2;

            if (nums[m] == target) {
                return m;
            }

            if (nums[l] < nums[r]) {
                // regular bin search
                if (nums[m] < target) {
                    l = m+1;
                }
                else {
                    r = m-1;
                }
            }
            else if (nums[m] >= nums[l]) {
                // m is on left partition
                if (target > nums[m] || target <= nums[r]) {
                    l = m+1;
                }
                else {
                    r = m-1;
                }
            }
            else {
                // m is on right partition
                if (target <= nums[r] && target > nums[m]) {
                    l = m+1;
                }
                else {
                    r = m-1;
                }
            }
        }

        return (nums[l] == target) ? l : -1;
    }
};
