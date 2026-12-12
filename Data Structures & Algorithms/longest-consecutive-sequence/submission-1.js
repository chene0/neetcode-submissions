class Solution {
    /**
     * @param {number[]} nums
     * @return {number}
     */
    longestConsecutive(nums) {
        let res = 0;
        const numsSet = new Set(nums);
        for(const num of numsSet){
            let target = num-1;
            let count = 1;
            while(numsSet.has(target)){
                target--;
                count++;
            }
            res = Math.max(res, count);
        }
        return res;
    }
}
