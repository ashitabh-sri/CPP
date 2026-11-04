class Solution
{
    int LCS(string &text1, string &text2)
    {
        int n = text1.size();
        vector<int> cur(n + 1, 0);
        vector<int> nxt(n + 1, 0);

        for (int i = n - 1; i >= 0; i--)
        {
            for (int j = n - 1; j >= 0; j--)
            {
                if (text1[i] == text2[j])
                {
                    cur[j] = 1 + nxt[j + 1];
                }
                else
                {
                    cur[j] = max(nxt[j], cur[j + 1]);
                }
            }
            nxt = cur;
        }

        return nxt[0];
    }

public:
    int longestPalindromeSubseq(string s)
    {
        string rev = s;
        reverse(rev.begin(), rev.end()); // Reverse the string
        return LCS(s, rev);
    }
};

// LCS - DP (Space Optimized)
// TC = O(n^2)
// SC = O(n)