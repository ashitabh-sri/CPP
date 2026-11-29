// https://www.geeksforgeeks.org/problems/shop-in-candy-store1145/1

class Solution
{
public:
    vector<int> minMaxCandy(vector<int> &prices, int k)
    {
        sort(prices.begin(), prices.end());

        int n = prices.size();
        int mn = 0;
        int mx = 0;

        int buy = 0;
        int fre = n - 1;
        while (buy <= fre)
        {
            mn += prices[buy];
            buy++;
            fre -= k;
        }

        buy = n - 1;
        fre = 0;
        while (fre <= buy)
        {
            mx += prices[buy];
            buy--;
            fre += k;
        }

        return {mn, mx};
    }
};

// Greedy Algo
// TC = O(nlogn)
// SC = O(1)