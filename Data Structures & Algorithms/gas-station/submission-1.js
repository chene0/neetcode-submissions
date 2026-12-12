class Solution {
    /**
     * @param {number[]} gas
     * @param {number[]} cost
     * @return {number}
     */
    canCompleteCircuit(gas, cost) {
        const diff = [];
        let test_sum = 0;
        for(let i = 0; i < gas.length; ++i){
            diff.push(gas[i] - cost[i]);
            test_sum += diff[i];
        }
        if(test_sum < 0){
            return -1;
        }

        let idx = 0;
        let sum = diff[0];

        for(let i = 1; i < gas.length; ++i){
            if(sum < 0){
                idx = i;
                sum = 0;
            }

            sum += diff[i];
        }

        return idx;
    }
}
