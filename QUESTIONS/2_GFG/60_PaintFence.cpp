// https://www.geeksforgeeks.org/problems/painting-the-fence3727/1

class Solution
{
    // int solveMem(int n, int k, vector<int> &dp){
    //     // Base Cases
    //     if(n == 1){
    //         return k;
    //     }
    //     if(n == 2){
    //         return k*k;
    //     }
    //     // Already Calculated
    //     if(dp[n] != -1){
    //         return dp[n];
    //     }
    //     // Based on Colors of last two (n & n-1)th posts:
    //     // Case 1: if SAME color
    //     // Choose a color for (n-1)th + nth different from (n-2)th
    //     int same = (k - 1) * solveMem(n-2, k, dp);
    //     // Case 2: if DIFFERENT colors.
    //     // Choose a color for nth different from (n-1)th
    //     int diff = (k - 1) * solveMem(n - 1, k, dp);
    //     // Total valid ways = sum of both cases.
    //     dp[n] = same + diff;
    //     return dp[n];
    // }
    // int solveTab(int n, int k){
    //     vector<int> dp(n + 1, 0);

    //     // Initial Cases
    //     dp[1] = k;
    //     dp[2] = k*k;

    //     for(int i = 3; i <= n; i++){
    //         dp[i] = (k - 1) * (dp[i - 1] + dp[i - 2]);
    //     }

    //     return dp[n];
    // }
public:
    int countWays(int n, int k)
    {
        // vector<int> dp(n + 1, -1);
        // return solveMem(n, k, dp);
        // return solveTab(n, k);

        // Edge Case
        if (n == 1)
        {
            return k;
        }

        // Initial Values
        int ans1 = k;
        int ans2 = k * k;

        for (int i = 3; i <= n; i++)
        {
            int cur = (k - 1) * (ans1 + ans2);
            ans1 = ans2;
            ans2 = cur;
        }

        return ans2;
    }
};

// DP - Space Optimization
// TC = O(n)
// SC = O(1)