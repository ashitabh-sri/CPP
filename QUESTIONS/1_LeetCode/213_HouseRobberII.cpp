class Solution
{
    int sum(int i, int j, vector<int> &nums)
    {
        int mon0 = 0;
        int mon1 = nums[i];

        i++;
        while (i < j)
        {
            int cur = max(mon0 + nums[i], mon1);
            mon0 = mon1;
            mon1 = cur;

            i++;
        }

        return mon1;
    }

public:
    int rob(vector<int> &nums)
    {
        int n = nums.size();
        // Edge Case
        if (n == 1)
        {
            return nums[0];
        }

        int sum1 = sum(0, n - 1, nums);

        int sum2 = sum(1, n, nums);

        return max(sum1, sum2);
    }
};

// DP - Space Optimization
// TC = O(n)
// SC = O(1)