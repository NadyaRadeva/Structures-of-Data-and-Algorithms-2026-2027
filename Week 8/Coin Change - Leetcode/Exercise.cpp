
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {

        // 1. Create our notebook
        vector<int> dp(amount + 1, amount + 1);

        // 2. We need 0 coins to make 0
        dp[0] = 0;

        // 3. Try to make every amount from 1 to amount
        for (int i = 1; i <= amount; i++) {

            // 4. Try every available coin
            for (int coin : coins) {

                // 5. Only use coins that aren't bigger than our amount
                if (coin <= i) {

                    // 6. Check if this coin gives us a better answer
                    dp[i] = min(dp[i], dp[i - coin] + 1);
                }
            }
        }

        // 7. If we couldn't make the amount, return -1
        if (dp[amount] == amount + 1) {
            return -1;
        }

        return dp[amount];
    }
};
