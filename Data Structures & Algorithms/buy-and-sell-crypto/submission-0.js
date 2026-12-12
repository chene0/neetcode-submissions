class Solution {
    /**
     * @param {number[]} prices
     * @return {number}
     */
    maxProfit(prices) {
        let res = 0;
        let left = 0;
        for(let right = 1; right < prices.length; ++right){
            const profit = prices[right] - prices[left];
            if(profit < 0){
                left = right;
            }
            res = Math.max(res, profit);
        }
        return res;
    }
}
