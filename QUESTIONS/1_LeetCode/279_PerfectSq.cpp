class Solution
{
    // int solveMem(int n, vector<int> &dp){
    //     // Base Case
    //     if(n == 0 || n == 1){
    //         return n;
    //     }

    //     // Already Calculated
    //     if(dp[n] != INT_MAX){
    //         return dp[n];
    //     }

    //     for(int i = 1; i*i <= n; i++){
    //         dp[n] = min(dp[n], 1 + solveMem(n - i*i, dp));
    //     }

    //     return dp[n];
    // }
    int solveTab(int n)
    {
        vector<int> dp(n + 1, INT_MAX);

        // Initial Cases
        dp[0] = 0;
        dp[1] = 1;

        for (int num = 2; num <= n; num++)
        {
            for (int i = 1; i * i <= num; i++)
            {
                dp[num] = min(dp[num], 1 + dp[num - i * i]);
            }
        }

        return dp[n];
    }

public:
    int numSquares(int n)
    {
        // vector<int> dp(n + 1, INT_MAX);
        // return solveMem(n, dp);
        return solveTab(n);
    }
};

// DP - Tabulation
// TC = O(n * √n)
// SC = O(n)

// ..can be done faster with Lagrange's Theorem