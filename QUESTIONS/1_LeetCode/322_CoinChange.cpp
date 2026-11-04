class Solution
{
    // int solveMem(vector<int> &coins, int tar, vector<int> &dp){
    //     // Base Case
    //     if(tar == 0){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[tar] != -1){
    //         return dp[tar];
    //     }
    //     int ans = INT_MAX; // Initial value
    //     for(int coin : coins){
    //         if(tar >= coin){
    //             int subA = solveMem(coins, tar - coin, dp); // Sub Answer
    //             if(subA != INT_MAX) // possible answer
    //             {
    //                 ans = min(ans, 1 + subA); // update the answer
    //             }
    //         }
    //     }
    //     return dp[tar] = ans; // update the DP array
    // }
public:
    int coinChange(vector<int> &coins, int amount)
    {
        // Memoization
        // vector<int> dp(amount + 1, -1);
        // int ans = solveMem(coins, amount, dp);
        // return ans == INT_MAX? -1 : ans;

        // Tabulation
        vector<int> dp(amount + 1, 1e5); // as per contraints

        dp[0] = 0; // Initial State

        for (int coin : coins)
        {
            for (int i = coin; i <= amount; i++)
            {
                dp[i] = min(dp[i], 1 + dp[i - coin]);
            }
        }

        return dp[amount] == 1e5 ? -1 : dp[amount]; // not possible -> -1
    }
};

// DP - Tabulation
// TC = O(A*C), A = amount & C = no. of coins
// SC = O(A)