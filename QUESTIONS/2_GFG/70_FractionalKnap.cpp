//  https://www.geeksforgeeks.org/problems/fractional-knapsack-1587115620/1

class Solution
{
public:
    double fractionalKnapsack(vector<int> &val, vector<int> &wt, int capacity)
    {
        int n = val.size();
        vector<pair<double, int>> unitv; // value per unit of weight, index
        for (int i = 0; i < n; i++)
        {
            double v = (double)val[i] / wt[i];
            unitv.push_back({v, i});
        }

        sort(unitv.rbegin(), unitv.rend()); // sorts in descending order

        double ans = 0.000000;

        for (auto &[v, i] : unitv)
        {
            if (wt[i] <= capacity)
            {
                ans += val[i];
                capacity -= wt[i];
            }
            else
            {
                ans += v * capacity;
                capacity = 0;
                break;
            }
        }

        return ans;
    }
};

// Greedy Algo
// TC = O(nlogn)
// SC = O(n)