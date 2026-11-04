class Solution
{
public:
    int longestSubsequence(vector<int> &arr, int difference)
    {
        unordered_map<int, int> dp;
        int len = 1;

        for (int cur : arr)
        {
            int prv = cur - difference;

            dp[cur] = max(dp[cur], dp[prv] + 1); // key not present = 0 (default)

            len = max(len, dp[cur]); // update final max answer
        }

        return len;
    }
};

// DP + Hashing
// TC = O(n)
// SC = O(n)