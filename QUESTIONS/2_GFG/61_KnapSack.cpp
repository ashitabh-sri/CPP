class Solution
{
    // int solveMem(int i, int W, vector<int> &val, vector<int> &wt, vector<vector<int>> &dp){
    //     // Base Case
    //     if(i == 0){
    //         if(wt[0] <= W) // has enough capacity
    //         {
    //             return val[0]; // add the value
    //         }
    //         else {
    //             return 0; // otherwise 0
    //         }
    //     }
    //     if(dp[i][W] != -1){
    //         return dp[i][W];
    //     }
    //     int inc = 0;
    //     if(wt[i] <= W) // if enough capacity
    //     {
    //         // Including this item
    //         inc = val[i] + solveMem(i - 1, W - wt[i], val, wt, dp);
    //     }
    //     // Excluding this item
    //     int exc = solveMem(i - 1, W, val, wt, dp);
    //     dp[i][W] = max(inc, exc);
    //     return dp[i][W];
    // }
    // int solveTab(int n, int W, vector<int> &val, vector<int> &wt){
    //     vector<vector<int>> dp(n, vector<int>(W + 1, -1));

    //     // Initial Case
    //     for(int w = 0; w <= W; w++){
    //         if(wt[0] <= w){
    //             dp[0][w] = val[0];
    //         }
    //         else {
    //             dp[0][w] = 0;
    //         }
    //     }

    //     for(int i = 1; i < n; i++) // i th item
    //     {
    //         for(int w = 0; w <= W; w++) // Weight capacity
    //         {
    //             int inc = 0;
    //             if(wt[i] <= w){
    //                 inc = val[i] + dp[i - 1][w - wt[i]];
    //             }
    //             int exc = dp[i - 1][w];
    //             dp[i][w] = max(inc, exc);
    //         }
    //     }

    //     return dp[n - 1][W]; // final answer
    // }
public:
    int knapsack(int W, vector<int> &val, vector<int> &wt)
    {
        int n = val.size(); // total elements
        // // vector<vector<int>> dp(n, vector<int>(W + 1, -1)); // two dynamic variables
        // // return solveMem(n - 1, W, val, wt, dp);
        // return solveTab(n, W, val, wt);

        vector<int> dp(W + 1, 0); // calculating best value for W

        for (int i = 0; i < n; i++)
        {
            for (int w = W; w >= wt[i]; w--)
            {
                int inc = val[i] + dp[w - wt[i]];
                int exc = dp[w];
                dp[w] = max(inc, exc);
            }
        }

        return dp[W];
    }
};

// DP - Space Optimization
// TC = O(nW)
// SC = O(W)