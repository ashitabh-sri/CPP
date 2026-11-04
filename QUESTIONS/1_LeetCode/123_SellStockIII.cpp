class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        // int n = prices.size();
        // vector<vector<int>> cur(2, vector<int>(3, 0));
        // vector<vector<int>> nxt(2, vector<int>(3, 0));
        // for(int i = n-1; i >= 0; i--){
        //     for(int buy = 0; buy <= 1; buy++){
        //         for(int lim = 1; lim <= 2; lim++){
        //             int profit = 0;
        //             if(buy){
        //                 profit = -prices[i] + nxt[0][lim];
        //             }
        //             else {
        //                 profit = prices[i] + nxt[1][lim - 1];
        //             }
        //             int skip = nxt[buy][lim];
        //             profit = max(profit, skip);
        //             cur[buy][lim] = profit;
        //         }
        //     }
        //     nxt = cur;
        // }
        // return nxt[1][2];

        // Profit after..
        int buy1 = INT_MIN;
        int sel1 = 0;
        int buy2 = INT_MIN;
        int sel2 = 0;

        for (int p : prices)
        {
            buy1 = max(buy1, -p);       // - price : in case of buy
            sel1 = max(sel1, buy1 + p); // profit + price : in case of sell

            buy2 = max(buy2, sel1 - p);
            sel2 = max(sel2, buy2 + p);
        }

        return sel2;
    }
};

// DP - Space Optimized
// TC = O(n)
// SC = O(1)