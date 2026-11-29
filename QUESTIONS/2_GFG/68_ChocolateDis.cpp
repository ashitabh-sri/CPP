// https://www.geeksforgeeks.org/problems/chocolate-distribution-problem3825/1

class Solution
{
public:
    int findMinDiff(vector<int> &a, int m)
    {
        int ans = INT_MAX;

        sort(a.begin(), a.end()); // for min & max
        int i = 0;                // window's first element - min
        int j = m - 1;            // window's last element - max

        while (j < (int)a.size())
        {
            int dif = a[j] - a[i];
            ans = min(ans, dif);
            i++;
            j++;
        }

        return ans;
    }
};

// Sliding Window + Greedy Algo
// TC = O(nlogn)
// SC = O(1)