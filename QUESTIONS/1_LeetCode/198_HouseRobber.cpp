class Solution
{
public:
    int rob(vector<int> &nums)
    {
        int n = nums.size();
        int mon0 = 0;
        int mon1 = nums[0];

        for (int i = 1; i < n; i++)
        {
            int cur = max(mon0 + nums[i], mon1);
            mon0 = mon1;
            mon1 = cur;
        }

        return mon1;
    }
};

// DP - Space Optimization
// TC = O(n), n = no. of houses
// SC = O(1)