class Solution
{
public:
    bool isIsomorphic(string s, string t)
    {
        int n = s.size();
        int mp1[256] = {0}, mp2[256] = {0};

        for (int i = 0; i < n; i++)
        {
            if (mp1[s[i]] != mp2[t[i]])
            { // not equal last seen positions
                return false;
            }

            mp1[s[i]] = i + 1; // update the..
            mp2[t[i]] = i + 1; // ..character's position
        }

        return true;
    }
};

// Hashing
// TC = O(n)
// SC = O(1)