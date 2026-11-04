class Solution
{
    // int solveMem(int i, int j, vector<int>& obstacles, int n, vector<vector<int>> &dp){
    //     // Base Case
    //     if(j == n-1){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[i][j] != -1){
    //         return dp[i][j];
    //     }
    //     if(i != obstacles[j + 1]) // no obstacle in lane's next step
    //     {
    //         dp[i][j] = solveMem(i, j + 1, obstacles, n, dp);
    //     }
    //     else // obstacle at next step of lane
    //     {
    //         int ans = INT_MAX;
    //         for(int k = 1; k <= 3; k++){
    //             if(k != obstacles[j] && k != i){
    //                 ans = min(ans, 1 + solveMem(k, j, obstacles, n, dp));
    //             }
    //         }
    //         dp[i][j] = ans;
    //     }
    //     return dp[i][j];
    // }
    // int solveTab(vector<int> &obstacles, int n){
    //     vector<vector<int>> dp(4, vector<int>(n, 1e9));
    //     // Initial Cases
    //     dp[1][n-1] = 0;
    //     dp[2][n-1] = 0;
    //     dp[3][n-1] = 0;
    //     for(int j = n-2; j >= 0; j--) // positions
    //     {
    //         for(int i = 1; i <= 3; i++) // lanes
    //         {
    //             if(i != obstacles[j + 1]) // had no obstacle at lane's next step
    //             {
    //                 dp[i][j] = dp[i][j + 1];
    //             }
    //             else // had obstacle at next step of lane
    //             {
    //                 int ans = 1e9;
    //                 for(int k = 1; k <= 3; k++){
    //                     if(k != obstacles[j] && k != i){
    //                         ans = min(ans, 1 + dp[k][j + 1]); // for tabulation
    //                     }
    //                 }
    //                 dp[i][j] = ans;
    //             }
    //         }
    //     }
    //     return dp[2][0];
    // }
public:
    int minSideJumps(vector<int> &obstacles)
    {
        int n = obstacles.size();
        // vector<vector<int>> dp(4, vector<int>(n, -1));
        // return solveMem(2, 0, obstacles, n, dp);
        // return solveTab(obstacles, n);

        vector<int> cur(4, 1e9);
        vector<int> nxt(4, 1e9);

        // Initial Cases
        nxt[1] = 0;
        nxt[2] = 0;
        nxt[3] = 0;

        for (int j = n - 2; j >= 0; j--) // positions
        {
            for (int i = 1; i <= 3; i++) // lanes
            {
                if (i != obstacles[j + 1]) // had no obstacle at lane's next step
                {
                    cur[i] = nxt[i];
                }
                else // had obstacle at next step of lane
                {
                    int ans = 1e9;
                    for (int k = 1; k <= 3; k++)
                    {
                        if (k != obstacles[j] && k != i)
                        {
                            ans = min(ans, 1 + nxt[k]);
                        }
                    }
                    cur[i] = ans;
                }
            }
            nxt = cur;
        }

        return cur[2];
    }
};

// DP - Space Optimization
// TC = O(n)
// SC = O(1)