class Solution
{
    int n1, n2;
    // int solveMem(int i, int j, string& text1, string& text2, vector<vector<int>>& dp){
    //     // Base Case
    //     if(i == n1 || j == n2){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[i][j] != -1){
    //         return dp[i][j];
    //     }
    //     int ans = 0;
    //     if(text1[i] == text2[j]){
    //         ans = 1 + solveMem(i + 1, j + 1, text1, text2, dp);
    //     }
    //     else {
    //         ans = max(solveMem(i + 1, j, text1, text2, dp), solveMem(i, j + 1, text1, text2, dp));
    //     }
    //     return dp[i][j] = ans;
    // }
    // int solveTab(string& text1, string& text2){
    //     vector<vector<int>> dp(n1 + 1, vector<int>(n2 + 1, 0));
    //     for(int i = n1 - 1; i >= 0; i--){
    //         for(int j = n2 - 1; j >= 0; j--){
    //             int ans = 0;

    //             if(text1[i] == text2[j]){
    //                 ans = 1 + dp[i + 1][j + 1];
    //             }
    //             else {
    //                 ans = max(dp[i + 1][j], dp[i][j + 1]);
    //             }

    //             dp[i][j] = ans;
    //         }
    //     }
    //     return dp[0][0];
    // }
public:
    int longestCommonSubsequence(string text1, string text2)
    {
        n1 = text1.size();
        n2 = text2.size();
        // vector<vector<int>> dp(n1 + 1, vector<int>(n2 + 1, -1));
        // return solveMem(0, 0, text1, text2, dp);
        // return solveTab(text1, text2);

        vector<int> cur(n2 + 1, 0);
        vector<int> nxt(n2 + 1, 0);

        for (int i = n1 - 1; i >= 0; i--)
        {
            for (int j = n2 - 1; j >= 0; j--)
            {
                if (text1[i] == text2[j])
                {
                    cur[j] = 1 + nxt[j + 1];
                }
                else
                {
                    cur[j] = max(nxt[j], cur[j + 1]);
                }
            }
            nxt = cur;
        }

        return nxt[0];
    }
};

// DP - Space Optimized
// TC = O(n1 * n2)
// SC = O(n2)