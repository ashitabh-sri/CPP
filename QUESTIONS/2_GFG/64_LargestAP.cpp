https : // www.geeksforgeeks.org/problems/longest-arithmetic-progression1019/1

        class Solution
{
public:
    int lengthOfLongestAP(vector<int> &arr)
    {
        int n = arr.size();
        if (n <= 2)
        {
            return n;
        }

        vector<unordered_map<int, int>> dp(n); // map -> difference is not fixed
        int ans = 2;

        for (int i = 1; i < n; i++)
        {
            for (int j = i - 1; j >= 0; j--)
            {
                int d = arr[i] - arr[j]; // commond difference for AP
                int len = 2;             // min length of AP

                if (dp[j].count(d))
                {
                    len = dp[j][d] + 1; // previous length + current
                }

                dp[i][d] = max(dp[i][d], len);

                ans = max(ans, dp[i][d]);
            }
        }

        return ans;
    }
};

// DP + Hashing
// TC = O(n^2)
// SC = O(n^2)