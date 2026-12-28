class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> amounts(amount+1, INT_MAX);
        amounts[0] = 0;

        for (int coin : coins) {
            for (int a = coin; a <= amount; ++a) {
                if (amounts[a-coin] == INT_MAX) {
                    continue;
                }
                amounts[a] = min(1 + amounts[a-coin], amounts[a]);
            }
        }

        return (amounts[amount] == INT_MAX) ? -1 : amounts[amount];
    }
};
