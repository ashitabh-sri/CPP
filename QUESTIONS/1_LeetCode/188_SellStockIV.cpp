class Solution
{
public:
    int maxProfit(int k, vector<int> &prices)
    {
        // int n = prices.size();
        // vector<int> cur(2*k + 1, 0); // transactions = 2 * k
        // vector<int> nxt(2*k + 1, 0);
        // for(int i = n-1; i >= 0; i--){
        //     for(int op = 2*k - 1; op >= 0; op--){
        //         int profit;
        //         if(op % 2 == 0){
        //             profit = -prices[i] + nxt[op + 1]; // buy operation
        //         }
        //         else {
        //             profit = prices[i] + nxt[op + 1]; // sell operation
        //         }
        //         int skip = nxt[op];
        //         cur[op] = max(profit, skip);
        //     }
        //     nxt = cur;
        // }
        // return nxt[0];

        vector<int> buys(k + 1, INT_MAX);
        vector<int> sels(k + 1, INT_MIN);

        sels[0] = 0;

        for (auto p : prices)
        {
            for (int i = 1; i <= k; i++)
            {
                buys[i] = min(buys[i], p - sels[i - 1]);
                sels[i] = max(sels[i], p - buys[i]);
            }
        }

        return sels.back();
    }
};

// DP - Space Optimized
// TC = O(n*k)
// SC = O(k)