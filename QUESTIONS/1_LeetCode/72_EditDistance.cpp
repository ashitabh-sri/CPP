class Solution
{
    int n1, n2;
    // int solveMem(int i, int j, string& word1, string& word2, vector<vector<int>>& dp){
    //     // Base Cases
    //     if(i == n1){
    //         return n2 - j; // Insert remaining characters
    //     }
    //     if(j == n2){
    //         return n1 - i; // Delete extra characters
    //     }
    //     // Already Calculated
    //     if(dp[i][j] != -1){
    //         return dp[i][j];
    //     }
    //     int ans = 0;
    //     if(word1[i] == word2[j]){
    //         ans = solveMem(i + 1, j + 1, word1, word2, dp); // advance to next letters
    //     }
    //     else {
    //         int ins = 1 + solveMem(i, j + 1, word1, word2, dp);
    //         int del = 1 + solveMem(i + 1, j, word1, word2, dp);
    //         int rep = 1 + solveMem(i + 1, j + 1, word1, word2, dp);
    //         ans = min({ins, del, rep}); // take the minimum operations done
    //     }
    //     return dp[i][j] = ans;
    // }
    // int solveTab(string& word1, string& word2){
    //     vector<vector<int>> dp(n1 + 1, vector<int>(n2 + 1, 0));
    //     // Initial Case
    //     for(int j = 0; j <= n2; j++){
    //         dp[n1][j] = n2 - j;
    //     }
    //     for(int i = 0; i <= n1; i++){
    //         dp[i][n2] = n1 - i;
    //     }
    //     for(int i = n1-1; i >= 0; i--){
    //         for(int j = n2-1; j >= 0; j--){
    //             int ans = 0;
    //             if(word1[i] == word2[j]){
    //                 ans = dp[i + 1][j + 1]; // advance to next letters
    //             }
    //             else {
    //                 int ins = 1 + dp[i][j + 1];
    //                 int del = 1 + dp[i + 1][j];
    //                 int rep = 1 + dp[i + 1][j + 1];
    //                 ans = min({ins, del, rep}); // take the minimum operations done
    //             }
    //             dp[i][j] = ans;
    //         }
    //     }
    //     return dp[0][0];
    // }
public:
    int minDistance(string word1, string word2)
    {
        n1 = word1.size();
        n2 = word2.size();
        // vector<vector<int>> dp(n1, vector<int>(n2, -1));
        // return solveMem(0, 0, word1, word2, dp);
        // return solveTab(word1, word2);

        vector<int> cur(n2 + 1, 0);
        vector<int> nxt(n2 + 1, 0);

        // Initial Case
        for (int j = 0; j <= n2; j++)
        {
            nxt[j] = n2 - j; // nxt represents dp[n1] in start
        }

        for (int i = n1 - 1; i >= 0; i--)
        {
            cur[n2] = n1 - i; // cur represents dp[i]
            for (int j = n2 - 1; j >= 0; j--)
            {
                int ans = 0;

                if (word1[i] == word2[j])
                {
                    ans = nxt[j + 1]; // advance to next letters
                }
                else
                {
                    int ins = 1 + cur[j + 1];
                    int del = 1 + nxt[j];
                    int rep = 1 + nxt[j + 1];
                    ans = min({ins, del, rep}); // take the minimum operations done
                }

                cur[j] = ans;
            }
            nxt = cur;
        }

        return nxt[0];
    }
};

// DP - Space Optimized
// TC = O(n1 * n2)
// SC = O(n2)