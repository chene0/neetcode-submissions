class Solution {
    /**
     * @param {number[]} nums1
     * @param {number[]} nums2
     * @return {number}
     */
    findMedianSortedArrays(nums1, nums2) {
        if(nums1.length > nums2.length){
            const temp = nums1;
            nums1 = nums2;
            nums2 = temp;
        }

        let left1 = 0;
        let right1 = nums1.length;

        const half = Math.floor((nums1.length + nums2.length + 1)/2);

        while(left1 <= right1){
            const mid1 = Math.floor(left1 + (right1-left1)/2);

            // (mid1 + 1) + (mid2 + 1) = (nums1.length + nums2.length)/2
            const mid2 = half - mid1;


            const lower1 = (mid1 > 0) ? nums1[mid1-1] : Number.MIN_SAFE_INTEGER;
            const upper1 = (mid1 < nums1.length) ? nums1[mid1] : Number.MAX_SAFE_INTEGER;
            
            const lower2 = (mid2 > 0) ? nums2[mid2-1] : Number.MIN_SAFE_INTEGER;
            const upper2 = (mid2 < nums2.length) ? nums2[mid2] : Number.MAX_SAFE_INTEGER;
            
            if(lower1 <= upper2 && lower2 <= upper1){
                if((nums1.length + nums2.length) % 2 == 0){
                    // even length
                    return (Math.max(lower1, lower2) + Math.min(upper1, upper2)) / 2;
                }
                return Math.max(lower1, lower2);
            }

            if(lower1 > upper2){
                // shift nums1 left
                right1 = mid1-1;
            } else {
                left1 = mid1+1;
            }

        }

        return -1;
    }
}
