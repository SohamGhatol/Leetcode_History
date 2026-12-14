class Solution {
public:
    int change(int amount, vector<int>& coins) {

        // Find GCD of all coin denominations
        int g = 0;
        for (int coin : coins) {
            g = gcd(g, coin);
        }

        // If amount is not divisible by GCD, no solution exists
        if (amount % g != 0) {
            return 0;
        }

        // Reduce amount and coins to smaller values
        amount /= g;
        for (int &coin : coins) {
            coin /= g;
        }

        vector<int> dp(amount + 1, 0);
        dp[0] = 1;

        // Process coins one by one to count combinations
        for (int coin : coins) {
            for (int i = coin; i <= amount; i++) {

                // Prevent integer overflow
                if (dp[i] > INT_MAX - dp[i - coin]) {
                    dp[i] = INT_MAX;
                } else {
                    dp[i] += dp[i - coin];
                }
            }
        }

        return dp[amount];
    }
};