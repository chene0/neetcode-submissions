class Solution {
    /**
     * @param {number[]} gas
     * @param {number[]} cost
     * @return {number}
     */
    canCompleteCircuit(gas, cost) {
        const diff = [];
        let test_total = 0;
        for(let i = 0; i < gas.length; ++i){
            diff[i] = gas[i] - cost[i];
            test_total += diff[i];
        }
        if(test_total < 0){
            return -1;
        }

        let res = 0;
        let sum = diff[0];

        for(let i = 1; i < diff.length; ++i){
            if(sum < 0){
                res = i;
                sum = 0;
            }
            sum += diff[i];
        }

        return res;
    }
}
