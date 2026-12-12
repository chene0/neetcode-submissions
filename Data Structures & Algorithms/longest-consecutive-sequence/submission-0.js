class Solution {
    /**
     * @param {number[]} nums
     * @return {number}
     */
    longestConsecutive(nums) {
        const numsSet = new Set(nums);
        let res = 0;
        for(const num of numsSet){
            if(!numsSet.has(num - 1)){ //start of sequence
                let curr = 1;
                while(numsSet.has(num + curr)){
                    curr++;
                }
                res = Math.max(curr, res);
            }
        }
        return res;
    }
}
