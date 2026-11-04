// https://www.geeksforgeeks.org/problems/cutted-segments1642/1

class Solution
{
    // Memoization
    // int solve(int n, vector<int> &dp){
    //     // Base Case
    //     if(n == 1 || n == 2){
    //         return n - 1;
    //     }

    //     if(dp[n] != -1){
    //         return dp[n];
    //     }

    //     int sub1 = solve(n-1, dp); // Case 1 : i choose other num, so n-1 arrangements
    //     int sub2 = solve(n-2, dp); // Case 2 : i choose next num, so n-2 arrangements
    //     dp[n] = (n - 1) * (sub1 + sub2);

    //     return dp[n];
    // }
    // Tabulation
    // int solve1(int n){
    //     // Edge Case
    //     if(n == 1 || n == 2){
    //         return n - 1;
    //     }

    //     vector<int> dp(n + 1, 0);
    //     // Initial Case
    //     dp[1] = 0;
    //     dp[2] = 1;

    //     for(int i = 3; i <= n; i++){
    //         dp[i] = (i - 1) * (dp[i - 1] + dp[i - 2]);
    //     }

    //     return dp[n];
    // }
public:
    int derangeCount(int n)
    {
        // vector<int> dp(n + 1, -1);
        // int ans = solve(n, dp);
        // int ans = solve1(n);

        // Edge Case
        if (n <= 2)
        {
            return n - 1;
        }

        // Initial values
        int val1 = 0;
        int val2 = 1;

        for (int i = 3; i <= n; i++)
        {
            int cur = (i - 1) * (val1 + val2);
            val1 = val2;
            val2 = cur;
        }

        return val2;
    }
};

// DP - Space Optimization
// TC = O(n)
// SC = O(1)