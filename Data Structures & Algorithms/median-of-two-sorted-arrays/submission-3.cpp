class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) {
            swap(nums1, nums2);
        }

        int totalLen = nums1.size() + nums2.size();

        int l = -1;
        int r = nums1.size()-1;

        while (true) {
            int ma = l + (r - l) / 2;
            int mb = (totalLen / 2) - ma - 2;

            int la = (ma < 0) ? INT_MIN : nums1[ma];
            int lb = (mb < 0) ? INT_MIN : nums2[mb];
            int ra = (ma+1 >= nums1.size()) ? INT_MAX : nums1[ma+1];
            int rb = (mb+1 >= nums2.size()) ? INT_MAX : nums2[mb+1];

            if (la <= rb && lb <= ra) {
                if (totalLen % 2 == 0) {
                    // even length
                    return (max(la, lb) + min(ra, rb)) / 2.0;
                }

                return min(ra, rb);
            }

            if (la > rb) {
                r = ma-1;
            }
            else {
                l = ma+1;
            }
        }
    }
};
