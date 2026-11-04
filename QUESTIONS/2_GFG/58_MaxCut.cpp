// https://www.geeksforgeeks.org/problems/cutted-segments1642/1

class Solution
{
    // Memoization
    // int solve(int n, int x, int y, int z, vector<int> &dp){
    //     // Base Case
    //     if(n == 0){
    //         return 0;
    //     }
    //     // Impossible Answer
    //     if(n < 0){
    //         return INT_MIN;
    //     }

    //     if(dp[n] != -1){
    //         return dp[n];
    //     }

    //     int x1 = solve(n-x, x, y, z, dp);
    //     int y1 = solve(n-y, x, y, z, dp);
    //     int z1 = solve(n-z, x, y, z, dp);

    //     dp[n] = 1 + max({x1, y1, z1});

    //     return dp[n];
    // }

    int solve1(int n, int x, int y, int z)
    {
        vector<int> dp(n + 1, -1);

        // Base Case
        dp[0] = 0;

        for (int i = 1; i <= n; i++)
        {
            if (i - x >= 0 && dp[i - x] != -1) // valid index & possible answer
            {
                dp[i] = max(dp[i], 1 + dp[i - x]);
            }
            if (i - y >= 0 && dp[i - y] != -1)
            {
                dp[i] = max(dp[i], 1 + dp[i - y]);
            }
            if (i - z >= 0 && dp[i - z] != -1)
            {
                dp[i] = max(dp[i], 1 + dp[i - z]);
            }
        }

        return dp[n];
    }

public:
    int maximizeCuts(int n, int x, int y, int z)
    {
        // Memoization
        // vector<int> dp(n + 1, -1);
        // int ans = solve(n, x, y, z, dp);

        int ans = solve1(n, x, y, z);

        return max(0, ans); // handles Impossible answer
    }
};

// DP - Tabulation
// TC = O(n)
// SC = O(n)