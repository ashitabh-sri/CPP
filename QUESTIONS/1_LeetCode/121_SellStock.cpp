class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        int prf = 0;       // profit
        int buy = INT_MAX; // buy price

        for (int price : prices)
        {
            buy = min(buy, price);       // update with min
            prf = max(price - buy, prf); // update with max if sell
        }

        return prf;
    }
};

// TC = O(n)
// SC = O(1)