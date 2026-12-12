class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = nums[0];
        int fast = nums[nums[0]];

        while (slow != fast) {
            slow = nums[slow];
            fast = nums[nums[fast]];
        }

        int tmp = 0;
        while (tmp != slow) {
            tmp = nums[tmp]; 
            slow = nums[slow];
        }

        return tmp;
    }
};
