class Solution
{
public:
    string longestCommonPrefix(vector<string> &strs)
    {
        string res = "";
        int n = strs.size();

        const string &st1 = strs[0]; // first string
        int n1 = st1.size();         // first string size

        for (int i = 0; i < n1; i++)
        { // First String Size = Maximum Longest Common Prefix Size
            for (int j = 1; j < n; j++)
            { // simulating other strings
                const string &st2 = strs[j];

                if (i >= st2.size() || st1[i] != st2[i])
                { // out of bounds OR no common characters
                    return res;
                }
            }
            res += st1[i]; // current character is common
        }

        return res;
    }
};

// Strings Simulation
// TC = O(n*m), No. of Strings x Length of Prefix
// SC = O(1), excluding output string