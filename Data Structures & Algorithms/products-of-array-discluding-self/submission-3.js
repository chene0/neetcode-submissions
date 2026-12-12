class Solution {
    /**
     * @param {number[]} nums
     * @return {number[]}
     */
    productExceptSelf(nums) {
    let res = [];
    let map = {};
    const wrap = nums.concat(nums);
    for(let i = 0; i < nums.length; i++){
        const currentCommon = wrap.slice(i+1, i+nums.length-1)
        console.log("🚀 ~ productExceptSelf ~ currentCommon:", currentCommon)
        if(currentCommon in map){
            res.push(map[currentCommon] * wrap[i+nums.length])
            continue;
        }
        

        let current = 1;
        const builder = [];
        for(let j = i+1; j < i+nums.length; j++){
            if(j === i) continue;
            builder.push(wrap[j]);
            map[builder] = current;
            current *= wrap[j]
        }
        res.push(current);
    }
    console.log(map);
    return res;
    }
}
