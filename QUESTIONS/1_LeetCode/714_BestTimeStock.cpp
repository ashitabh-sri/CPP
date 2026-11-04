class Solution
{
public:
    int maxProfit(vector<int> &prices, int fee)
    {
        // int n = prices.size();
        // vector<int> cur(2);
        // vector<int> nxt(2);
        // for(int i = n-1; i >= 0; i--){
        //     for(int buy = 0; buy <= 1; buy++){
        //         int profit = 0;
        //         if(buy){
        //             profit = -prices[i] + nxt[0];
        //         }
        //         else {
        //             profit = prices[i] + nxt[1] - fee;
        //         }
        //         int skip = nxt[buy];
        //         profit = max(profit, skip);
        //         cur[buy] = profit;
        //     }
        //     nxt = cur;
        // }
        // return nxt[1];

        int hold = INT_MIN;
        int cash = 0;

        for (int p : prices)
        {
            hold = max(hold, cash - p);
            cash = max(cash, hold + p - fee);
        }

        return cash;
    }
};

// DP - Space Optimized / Greedy
// TC = O(n)
// SC = O(1)