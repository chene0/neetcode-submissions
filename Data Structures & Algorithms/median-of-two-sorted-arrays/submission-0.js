class Solution {
    /**
     * @param {number[]} nums1
     * @param {number[]} nums2
     * @return {number}
     */
    findMedianSortedArrays(nums1, nums2) {
        if(nums1.length > nums2.length){
            // nums1 is longer than nums2
            const temp = nums1;
            nums1 = nums2;
            nums2 = temp;
        }

        const left_partition_length = Math.floor((nums1.length + nums2.length)/2);

        let left1 = 0;
        let right1 = nums1.length-1;

        while(true){
            // (mid1 + 1) entries in nums1
            const mid1 = Math.floor((left1 + right1)/2);
            // (mid2 + 1) entries in nums2
            const mid2 = left_partition_length - mid1 - 2;

            const lb1 = (mid1 >= 0) ? nums1[mid1] : Number.NEGATIVE_INFINITY;
            const rb1 = (mid1 + 1 < nums1.length) ? nums1[mid1 + 1] : Number.POSITIVE_INFINITY;
            const lb2 = (mid2 >= 0) ? nums2[mid2] : Number.NEGATIVE_INFINITY;
            const rb2 = (mid2 + 1 < nums2.length) ? nums2[mid2 + 1] : Number.POSITIVE_INFINITY;

            if(lb1 <= rb2 && lb2 <= rb1){
                if((nums1.length + nums2.length) % 2 == 0){
                    // even
                    return (Math.max(lb1, lb2) + Math.min(rb1, rb2)) / 2;
                } else {
                    return Math.min(rb1, rb2);
                }
            } else if(lb1 > rb2){
                // nums1 needs to shrink
                right1 = mid1-1;
            } else {
                left1 = mid1+1;
            }
        }
        return 0;
    }
}