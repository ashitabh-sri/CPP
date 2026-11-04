class Solution
{
public:
    int maxEnvelopes(vector<vector<int>> &envelopes)
    {
        // Sort envelopes in Ascending order
        sort(envelopes.begin(), envelopes.end(), [](vector<int> &a, vector<int> &b)
             {
            if(a[0] == b[0]){ // same width can't fit into another
                return a[1] > b[1]; // sort in Descending order per Height
            }
            else {
                return a[0] < b[0]; // as per Width
            } });

        // LIS on Height
        vector<int> ans; // get the min length of LIS
        ans.push_back(envelopes[0][1]);
        for (int i = 1; i < (int)envelopes.size(); i++)
        {
            int val = envelopes[i][1];
            if (ans.back() < val)
            {
                ans.push_back(val);
            }
            else
            {
                int idx = lower_bound(ans.begin(), ans.end(), val) - ans.begin(); // Binary Search
                ans[idx] = val;
            }
        }

        return ans.size(); // max no. of envelopes to Russian Doll
    }
};

// Custom Sorting + Binary Search (LIS)
// TC = O(nlogn)
// SC = O(n)