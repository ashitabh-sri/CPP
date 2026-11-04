// https://www.geeksforgeeks.org/problems/largest-square-formed-in-a-matrix0806/1

class Solution
{
public:
    int maxSquare(vector<vector<int>> &mat)
    {
        int mxs = 0;
        int m = mat.size();
        int n = mat[0].size();

        for (int i = m - 1; i >= 0; i--)
        {
            for (int j = n - 1; j >= 0; j--)
            {
                if (mat[i][j] == 1 && i + 1 < m && j + 1 < n)
                {
                    mat[i][j] = 1 + min({mat[i][j + 1], mat[i + 1][j + 1], mat[i + 1][j]});
                }

                mxs = max(mat[i][j], mxs);
            }
        }

        return mxs;
    }
};

// DP - Space Optimization
// TC = O(m * n)
// SC = O(1), Reusing the Input Matrix as stored in int

// Equivalent Question : LeetCode - 221, stores in char