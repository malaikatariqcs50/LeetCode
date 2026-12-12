//Last Solved on: 7th Dec, 2026, Monday
//Last Solved in: 30 minutes

using ll = long long;

class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<ll> dp(amount + 1, 0);
        dp[0] = 1;
        
        // Outer loop over coins ensures we count combinations, not permutations
        for (int coin : coins) {
            for (int i = coin; i <= amount; i++) {
                ll take = dp[i - coin];
                ll skip = dp[i];
                
                // Overflow protection before addition
                if (take > INT_MAX - skip) {
                    dp[i] = INT_MAX;
                } else {
                    dp[i] = take + skip;
                }
            }
        }
        
        return dp[amount];
    }
};

//Save the ways an amount can be stored using the current coin and all the coins processed before it, in its dp
//Return dp[amount]