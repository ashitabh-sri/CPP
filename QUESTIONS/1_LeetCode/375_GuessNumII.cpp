class Solution
{
    // int solveMem(int beg, int end, vector<vector<int>>& dp){
    //     // Base Case
    //     if(beg >= end){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[beg][end] != -1){
    //         return dp[beg][end];
    //     }
    //     int choice = INT_MAX;
    //     for(int i = beg; i <= end; i++){
    //         int right = solveMem(beg, i - 1, dp);
    //         int left = solveMem(i + 1, end, dp);
    //         choice = min(choice, i + max(right, left)); // Current Cost + MAX of both sides
    //     }
    //     return dp[beg][end] = choice;
    // }
    int solveTab(int n)
    {
        vector<vector<int>> dp(n + 2, vector<int>(n + 1, 0));

        for (int beg = n; beg >= 1; beg--)
        {
            for (int end = beg + 1; end <= n; end++)
            {
                int choice = INT_MAX;

                for (int i = beg; i <= end; i++)
                {
                    choice = min(choice, i + max(dp[beg][i - 1], dp[i + 1][end])); // Current Cost + MAX of both sides
                }

                dp[beg][end] = choice;
            }
        }

        return dp[1][n];
    }

public:
    int getMoneyAmount(int n)
    {
        // vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        // return solveMem(1, n, dp);
        return solveTab(n);
    }
};

// DP + Interval
// TC = O(n^3)
// SC = O(n^2)