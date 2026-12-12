class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> prices(n, INT_MAX);
        prices[src] = 0;

        for (int i = 0; i < k+1; ++i) {
            vector<int> prices_copy(prices);

            for (const vector<int>& flight : flights) {
                int a = flight[0];
                int b = flight[1];
                int price = flight[2];

                if (prices[a] == INT_MAX) {
                    continue;
                }

                prices_copy[b] = min(
                    prices_copy[b],
                    price + prices[a]
                );
            }

            prices = prices_copy;
        }

        return prices[dst] == INT_MAX ? -1 : prices[dst];
    }
};
