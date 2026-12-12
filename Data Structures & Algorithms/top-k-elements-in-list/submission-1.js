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
    let frequencies = Object.values(map);
    frequencies.sort((a, b) => b - a);
    frequencies = frequencies.slice(0, k);
    console.log("🚀 ~ topKFrequent ~ frequencies:", frequencies)
    let res = [];
    for(const num in map){
        if(frequencies.includes(map[num])){
            res.push(num);
        }
    }
    return res;
    }
}
