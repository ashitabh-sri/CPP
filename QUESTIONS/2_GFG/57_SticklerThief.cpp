// https://www.geeksforgeeks.org/problems/stickler-theif-1587115621/1

class Solution
{
public:
    int findMaxSum(vector<int> &arr)
    {
        int n = arr.size();

        // Initial states
        int sum0 = 0;
        int sum1 = arr[0];

        for (int i = 1; i < n; i++)
        {
            int cur = max(sum0 + arr[i], sum1); // max sum upto i
            sum0 = sum1;                        // for next i, sum1 becomes sum0
            sum1 = cur;                         // and this i becomes sum1
        }

        return sum1;
    }
};

// DP - Space Optimization
// TC = O(n), n = no. of houses
// Sc = O(1)