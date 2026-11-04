class Solution
{
    // int solveMem(int i, int j, vector<int>& values, vector<vector<int>> &dp){
    //     // Base Case
    //     if(i + 1 == j){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[i][j] != -1){
    //         return dp[i][j];
    //     }
    //     int ans = INT_MAX;
    //     for(int k = i + 1; k < j; k++) // point for making triangle
    //     {
    //         int cur = (values[i] * values[k] * values[j]) + solveMem(i, k, values, dp) + solveMem(k, j, values, dp);
    //         ans = min(ans, cur);
    //     }
    //     dp[i][j] = ans;
    //     return dp[i][j];
    // }
    int solveTab(int n, vector<int> &values)
    {
        vector<vector<int>> dp(n, vector<int>(n, 0));

        for (int i = n - 3; i >= 0; i--)
        {
            for (int j = i + 2; j < n; j++)
            {
                int ans = INT_MAX;
                for (int k = i + 1; k < j; k++) // point for making triangle
                {
                    int cur = (values[i] * values[k] * values[j]) + dp[i][k] + dp[k][j];
                    ans = min(ans, cur);
                }
                dp[i][j] = ans;
            }
        }

        return dp[0][n - 1];
    }

public:
    int minScoreTriangulation(vector<int> &values)
    {
        int n = values.size();
        // vector<vector<int>> dp(n, vector<int>(n, -1));
        // return solveMem(0, n-1, values, dp);
        return solveTab(n, values);
    }
};

// DP - Tabulation
// TC = O(n^3)
// SC = O(n^2)