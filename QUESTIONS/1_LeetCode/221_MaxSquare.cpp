class Solution
{
    // int m, n;
    // int solveMem(int i, int j, vector<vector<char>>& mat, vector<vector<int>> &dp, int &mxs){
    //     // Base Case
    //     if(i >= m || j >= n){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[i][j] != -1){
    //         return dp[i][j];
    //     }
    //     int rig = solveMem(i, j+1, mat, dp, mxs); // max square right side can support
    //     int dig = solveMem(i+1, j+1, mat, dp, mxs); // ..diagonal can support
    //     int dwn = solveMem(i+1, j, mat, dp, mxs); // ..down side can support
    //     if(mat[i][j] == '1') // possible to make square
    //     {
    //         dp[i][j] = 1 + min({rig, dig, dwn});
    //         mxs = max(mxs, dp[i][j]); // update max sq side
    //     }
    //     else // not possible
    //     {
    //         dp[i][j] = 0;
    //     }
    //     return dp[i][j]; // to track the value for each cell
    // }
    // void solveTab(vector<vector<char>> &mat, int &mxs){
    //     vector<vector<int>> dp(m+1, vector<int>(n+1, 0));
    //     for(int i = m-1; i >= 0; i--){
    //         for(int j = n-1; j >= 0; j--){
    //             int rig = dp[i][j+1]; // max square right side can support
    //             int dig = dp[i+1][j+1]; // ..diagonal can support
    //             int dwn = dp[i+1][j]; // ..down side can support

    //             if(mat[i][j] == '1') // possible to make square
    //             {
    //                 dp[i][j] = 1 + min({rig, dig, dwn});
    //                 mxs = max(mxs, dp[i][j]); // update max sq side
    //             }
    //             else // not possible
    //             {
    //                 dp[i][j] = 0;
    //             }
    //         }
    //     }
    // }
public:
    int maximalSquare(vector<vector<char>> &matrix)
    {
        int mxs = 0;              // max side of sqaure
        int m = matrix.size();    // no. of rows
        int n = matrix[0].size(); // no. of columns

        // vector<vector<int>> dp(m, vector<int>(n, -1));
        // solveMem(0, 0, matrix, dp, mxs);
        // solveTab(matrix, mxs);

        vector<int> dp(n + 1, 0);

        for (int i = m - 1; i >= 0; i--)
        {
            int dig = 0; // for right-most column
            for (int j = n - 1; j >= 0; j--)
            {
                int dwn = dp[j]; // below row's jth element
                int rig = dp[j + 1];

                if (matrix[i][j] == '1') // possible to make square
                {
                    dp[j] = 1 + min({rig, dig, dwn}); // update the old row to new
                    mxs = max(mxs, dp[j]);            // update max sq side
                }
                else // not possible
                {
                    dp[j] = 0;
                }

                dig = dwn; // current row's down = left column's diagonal
            }
        }

        return mxs * mxs; // area of square = side*side
    }
};

// DP - Space Optimization
// TC = O(m*n)
// SC = O(n)

// Equivalent Question : GFG - Largest Square of 1s in Matrix, stores in int