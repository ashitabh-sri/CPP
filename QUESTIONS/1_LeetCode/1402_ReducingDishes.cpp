class Solution
{
    // int solveMem(int i, int t, vector<int>& sat, int n, vector<vector<int>>& dp){
    //     // Base Case
    //     if(i == n){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[i][t] != -1){
    //         return dp[i][t];
    //     }
    //     int inc = (sat[i] * (t + 1)) + solveMem(i + 1, t + 1, sat, n, dp); // Include current dish
    //     int exc = solveMem(i + 1, t, sat, n, dp); // Exclude current dish
    //     return dp[i][t] = max(inc, exc); // store the ans & return
    // }
    // int solveTab(vector<int>& sat, int n){
    //     vector<vector<int>> dp(n+1, vector<int>(n+1, 0));
    //     for(int i = n-1; i >= 0; i--){
    //         for(int t = n-1; t >= 0 ; t--){
    //             int inc = (sat[i] * (t + 1)) + dp[i + 1][t + 1]; // Include current dish
    //             int exc = dp[i + 1][t]; // Exclude current dish

    //             dp[i][t] = max(inc, exc); // store the current ans
    //         }
    //     }
    //     return dp[0][0]; // return final ans
    // }
public:
    int maxSatisfaction(vector<int> &satisfaction)
    {
        int n = satisfaction.size();
        sort(satisfaction.begin(), satisfaction.end()); // for right order of choosing dishes

        // vector<vector<int>> dp(n+1, vector<int>(n+1, -1));
        // return solveMem(0, 0, satisfaction, n, dp);
        // return solveTab(satisfaction, n);

        // DP - Space Optimization
        // vector<int> cur(n+1, 0);
        // vector<int> nxt(n+1, 0);

        // for(int i = n-1; i >= 0; i--){
        //     for(int t = n-1; t >= 0 ; t--){
        //         int inc = (satisfaction[i] * (t + 1)) + nxt[t + 1]; // Include current dish
        //         int exc = nxt[t]; // Exclude current dish

        //         cur[t] = max(inc, exc); // store the current ans
        //     }
        //     nxt = cur;
        // }

        // return cur[0]; // return final ans

        // Greedy
        int ans = 0, cur = 0;

        for (int i = n - 1; i >= 0 && satisfaction[i] > -cur; i--)
        {
            cur += satisfaction[i];
            ans += cur;
        }

        return ans;
    }
};

// DP - Space Optimization
// TC = O(n^2)
// SC = O(n)

// Greedy
// TC = O(nlogn)
// SC = O(1)