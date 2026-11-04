// https://www.geeksforgeeks.org/problems/dice-throw5349/1

class Solution
{
    // int face;
    // int solveMem(int dice, int sum, vector<vector<int>>& dp){
    //     // Base Cases
    //     if(sum == 0 && dice == 0){
    //         return 1;
    //     }
    //     if(sum == 0 || dice == 0){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[dice][sum] != -1){
    //         return dp[dice][sum];
    //     }
    //     int ans = 0;
    //     for(int i = 1; i <= face; i++){
    //         if(sum - i >= 0){
    //             ans += solveMem(dice - 1, sum - i, dp);
    //         }
    //     }
    //     return dp[dice][sum] = ans;
    // }
    // int solveTab(int dice, int sum){
    //     vector<vector<int>> dp(dice + 1, vector<int>(sum + 1, 0));
    //     // Initial Case
    //     dp[0][0] = 1;
    //     for(int d = 1; d <= dice; d++){
    //         for(int s = 1; s <= sum; s++){
    //             int ans = 0;
    //             for(int i = 1; i <= face; i++){
    //                 if(s - i >= 0){
    //                     ans += dp[d - 1][s - i];
    //                 }
    //             }
    //             dp[d][s] = ans;
    //         }
    //     }
    //     return dp[dice][sum];
    // }
public:
    int noOfWays(int m, int n, int x)
    {
        // face = m;
        // vector<vector<int>> dp(n + 1, vector<int>(x + 1, -1));
        // return solveMem(n, x, dp);
        // return solveTab(n, x);

        vector<int> prv(x + 1, 0);
        vector<int> cur(x + 1, 0);

        // Initial Case
        prv[0] = 1;

        for (int d = 1; d <= n; d++)
        {
            for (int s = 1; s <= x; s++)
            {
                int ans = 0;
                for (int i = 1; i <= m; i++)
                {
                    if (s - i >= 0)
                    {
                        ans += prv[s - i];
                    }
                }
                cur[s] = ans;
            }
            prv = cur;
        }

        return cur[x];
    }
};

// DP - Space Optimized
// TC = O(m*n*x)
// SC = O(x)