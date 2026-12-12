class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low = prices[0];
        int res = 0;

        for (int i = 1; i < prices.size(); ++i) {
            res = max(res, prices[i] - low);

            low = min(low, prices[i]); 
        }

        return res;
    }
};
