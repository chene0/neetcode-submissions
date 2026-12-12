class Solution {
    /**
     * @param {number[]} temperatures
     * @return {number[]}
     */
    dailyTemperatures(temperatures) {
        const indexStack = [];
        const res = new Array(temperatures.length).fill(0);
        for(let i = 0; i < temperatures.length; i++){
            while(temperatures[i] > temperatures[indexStack[indexStack.length-1]]){
                const poppedIndex = indexStack.pop();
                res[poppedIndex] = i - poppedIndex
            }

            indexStack.push(i);
        }

        return res;
    }
}
