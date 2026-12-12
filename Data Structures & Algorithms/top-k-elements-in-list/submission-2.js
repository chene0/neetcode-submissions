class Solution {
    /**
     * @param {number[]} nums
     * @param {number} k
     * @return {number[]}
     */
    topKFrequent(nums, k) {
    let map = {};
    for(const num of nums){
        if(num in map) map[num]++;
        else map[num] = 1;
    }
    const frequencies = Array.from({length: nums.length + 1}, () => []);
    for(const num in map){
        const frequency = map[num];
        frequencies[frequency].push(num);
    }
    let res = [];
    for(let i = frequencies.length-1; i >= 0; i--){
        const numsOfFreq = frequencies[i];
        for(const num of numsOfFreq){
            res.push(num);
            if(res.length >= k) return res;
        }
    }
    }
}
