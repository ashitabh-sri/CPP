class Solution
{
    bool chk(vector<int> &a, vector<int> &b)
    {
        return a[0] <= b[0] && a[1] <= b[1] && a[2] <= b[2];
    }

public:
    int maxHeight(vector<vector<int>> &cuboids)
    {
        // Sort each cuboid's dimensions
        for (auto &cuboid : cuboids)
        {
            sort(cuboid.begin(), cuboid.end()); // the max dimension at last becomes Height
        }

        // Sort the cuboids order
        sort(cuboids.begin(), cuboids.end()); // arranged as per cuboid's base

        // LIS on cuboids
        int n = cuboids.size();
        vector<int> cur(n + 1, 0);
        vector<int> nxt(n + 1, 0);

        for (int i = n - 1; i >= 0; i--)
        {
            for (int prv = i - 1; prv >= -1; prv--)
            {
                int inc = 0;
                if (prv == -1 || chk(cuboids[prv], cuboids[i]))
                {
                    inc = cuboids[i][2] + nxt[i + 1];
                }
                int exc = nxt[prv + 1];

                cur[prv + 1] = max(inc, exc);
            }
            nxt = cur;
        }

        return cur[0];
    }
};

// Sorting + Binary Search (LIS)
// TC = O(n^2)
// SC = O(n)