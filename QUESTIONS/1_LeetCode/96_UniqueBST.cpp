class Solution
{
    // int solveMem(int n, vector<int>& dp){
    //     // Base Case
    //     if(n <= 1){
    //         return 1;
    //     }
    //     // Already Calculated
    //     if(dp[n] != -1){
    //         return dp[n];
    //     }
    //     int ans = 0;
    //     for(int i = 1; i <= n; i++){
    //         ans += solveMem(i - 1, dp) * solveMem(n - i, dp); // left & right subtrees
    //     }
    //     return dp[n] = ans;
    // }
    // int solveTab(int n){
    //     vector<int> dp(n + 1, 0);
    //     dp[0] = dp[1] = 1;

    //     for(int j = 2; j <= n; j++){
    //         for(int i = 1; i <= j; i++){
    //             dp[j] += dp[i - 1] * dp[j - i];
    //         }
    //     }

    //     return dp[n];
    // }
public:
    int numTrees(int n)
    {
        // vector<int> dp(n + 1, -1);
        // return solveMem(n, dp);
        // return solveTab(n);

        // Catalan Numbers
        // Formula : (2n!) / (n + 1)!n!
        // Iterative C[i] = C[i - 1] * (2*(2i - 1) / i + 1)
        long long ans = 1;

        for (int i = 2; i <= n; i++)
        {
            ans = ans * 2 * (2 * i - 1) / (i + 1);
        }

        return (int)ans;
    }
};

// DP / Catalan Numbers
// TC = O(n)
// SC = O(1)