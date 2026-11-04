#include <bits/stdc++.h>
using namespace std;

// Dynamic Programming : optimization technique that solves problems by breaking them
// into overlapping subproblems and storing their results to avoid redundant calculations.

// 1) Top-Down : Recursion + Memoization
// start with (Top) Original problem & solve (Down) Smaller subproblems recursively
// and Store results to avoid repeated calculations.
int fib(int n, vector<int> &dp)
{
    // Base Case
    if (n <= 1)
    {
        return n;
    }

    // Already Calculated
    if (dp[n] != -1)
    {
        return dp[n]; // return from Result vector
    }

    dp[n] = fib(n - 1, dp) + fib(n - 2, dp); // calculate by Recursion & store

    return dp[n];
}
// TC = O(n)
// SC = O(n) + O(n) = O(n)

// 2) Bottom-Up : Iteration + Tabulation
// solve (Bottom) Smaller subproblems first & store results in a table
// and build up to the (Up) Final answer.
int fib1(int n)
{
    // Edge Case
    if (n <= 1)
    {
        return n;
    }

    vector<int> dp(n + 1);

    // Initial states
    dp[0] = 0;
    dp[1] = 1;

    for (int i = 2; i <= n; i++)
    {
        dp[i] = dp[i - 1] + dp[i - 2]; // calculate by Iteration & store
    }

    return dp[n];
}
// TC = O(n)
// SC = O(n) ~ Better, No Recursive Stack

// 3) Space Optimization
int fib3(int n)
{
    // Edge Case
    if (n == 0)
    {
        return 0;
    }

    // Initial states
    int prev0 = 0;
    int prev1 = 1;

    for (int i = 2; i <= n; i++)
    {
        int curr = prev1 + prev0; // calculate fibonacci no. & save
        prev0 = prev1;            // update the..
        prev1 = curr;             // ..two variables
    }

    return prev1; // return final answer
}

int main()
{
    // Calculating Fibbonacci Series..
    int n;
    cin >> n;

    vector<int> dp(n + 1, -1); // 1D vector to store results
    cout << fib(n, dp) << '\n';

    cout << fib1(n) << '\n';

    cout << fib3(n) << "\n\n";

    return 0;
}