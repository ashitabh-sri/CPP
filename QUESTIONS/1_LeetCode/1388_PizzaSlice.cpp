class Solution
{
    // int solveMem(int beg, int end, vector<int>& slices, int k, vector<vector<int>>& dp){
    //     // Base Case
    //     if(k == 0 || beg > end){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[beg][k] != -1){
    //         return dp[beg][k];
    //     }
    //     int inc = slices[beg] + solveMem(beg + 2, end, slices, k - 1, dp);
    //     int exc = solveMem(beg + 1, end, slices, k, dp);
    //     dp[beg][k] = max(inc, exc);
    //     return dp[beg][k];
    // }
    // int solveTab(int beg, int end, vector<int>& slices, int k, int n){
    //     vector<vector<int>> dp(n + 2, vector<int>(k + 1, 0));

    //     for(int i = end; i >= beg; i--){
    //         for(int j = 1; j <= k; j++){
    //             int inc = slices[i] + dp[i + 2][j - 1];
    //             int exc = dp[i + 1][j];

    //             dp[i][j] = max(inc, exc);
    //         }
    //     }

    //     return dp[beg][k];
    // }
    int solveSO(int beg, int end, vector<int> &slices, int k, int n)
    {
        vector<int> cur(k + 1, 0);
        vector<int> nxt1(k + 1, 0);
        vector<int> nxt2(k + 1, 0);

        for (int i = end; i >= beg; i--)
        {
            for (int j = 1; j <= k; j++)
            {
                int inc = slices[i] + nxt2[j - 1];
                int exc = nxt1[j];

                cur[j] = max(inc, exc);
            }
            nxt2 = nxt1;
            nxt1 = cur;
        }

        return cur[k];
    }

public:
    int maxSizeSlices(vector<int> &slices)
    {
        int n = slices.size();
        int k = n / 3; // slices to choose
        // vector<vector<int>> dp1(n+1, vector<int>(k + 1, -1));
        // int case1 = solveMem(0, n-2, slices, k, dp1);
        // vector<vector<int>> dp2(n+1, vector<int>(k + 1, -1));
        // int case2 = solveMem(1, n-1, slices, k, dp2);
        // return max(case1, case2);
        // return max(solveTab(0, n-2, slices, k, n), solveTab(1, n-1, slices, k, n));

        return max(solveSO(0, n - 2, slices, k, n), solveSO(1, n - 1, slices, k, n));
    }
};

// DP - Space Optimization
// TC = O(nk) ~ O(n^2)
// SC = O(k) ~ O(n)