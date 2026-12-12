class Solution {
    /**
     * @param {number[]} nums
     * @param {number} k
     * @return {number[]}
     */
    topKFrequent(nums, k) {
        let map = {};
        for(let i = 0; i < nums.length; i++){
            const num = nums[i];
            if(num in map) map[num]++;
            else map[num] = 1;
        }

        let frequencies = Object.values(map);
        frequencies.sort((a,b) => b-a);
        const targets = frequencies.slice(0, k);

        const res = [];
        for(const num in map){
            if(targets.includes(map[num])){
                res.push(num);
            }
        }
        return res;
    }
}
