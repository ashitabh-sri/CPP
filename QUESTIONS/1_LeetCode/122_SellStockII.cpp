class Solution
{
    // int solveMem(int i, int buy, vector<int>& prices, int n, vector<vector<int>>& dp){
    // Base Case
    // if(i == n){
    //     return 0;
    // }
    // Already Calculated
    // if(dp[i][buy] != -1){
    //     return dp[i][buy];
    // }
    // int profit = 0;
    // if(buy){
    //     profit = -prices[i] + solveMem(i + 1, 0, prices, n, dp);
    // }
    // else {
    //     profit = prices[i] + solveMem(i + 1, 1, prices, n, dp);
    // }
    // int skip = solveMem(i + 1, buy, prices, n, dp);
    // profit = max(profit, skip);
    // return dp[i][buy] = profit;
    // }
    // int solveTab(vector<int>& prices, int n){
    //     vector<vector<int>> dp(n + 1, vector<int>(2, 0));
    //     for(int i = n-1; i >= 0; i--){
    //         for(int buy = 0; buy <= 1; buy++){
    //             int profit = 0;
    //             if(buy){
    //                 profit = -prices[i] + dp[i + 1][0];
    //             }
    //             else {
    //                 profit = prices[i] + dp[i + 1][1];
    //             }
    //             int skip = dp[i + 1][buy];
    //             profit = max(profit, skip);
    //             dp[i][buy] = profit;
    //         }
    //     }
    //     return dp[0][1];
    // }
public:
    int maxProfit(vector<int> &prices)
    {
        int n = prices.size();
        // vector<vector<int>> dp(n + 1, vector<int>(2, -1));
        // return solveMem(0, 1, prices, n, dp);
        // return solveTab(prices, n);
        // vector<int> cur(2);
        // vector<int> nxt(2);
        // for(int i = n-1; i >= 0; i--){
        //     for(int buy = 0; buy <= 1; buy++){
        //         int profit = 0;
        //         if(buy){
        //             profit = -prices[i] + nxt[0];
        //         }
        //         else {
        //             profit = prices[i] + nxt[1];
        //         }
        //         int skip = nxt[buy];
        //         profit = max(profit, skip);
        //         cur[buy] = profit;
        //     }
        //     nxt = cur;
        // }
        // return nxt[1];

        int profit = 0;

        for (int i = 1; i < n; i++)
        {
            if (prices[i] > prices[i - 1])
            {
                profit += prices[i] - prices[i - 1];
            }
        }

        return profit;
    }
};

// DP - Space Optimized / Greedy Algo
// TC = O(n)
// SC = O(1)