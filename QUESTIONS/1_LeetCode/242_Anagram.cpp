class Solution
{
public:
    bool isAnagram(string s, string t)
    {
        if (s.size() != t.size())
        {
            return false;
        }

        vector<int> frq(26, 0);
        for (int i = 0; i < (int)s.size(); i++)
        {
            frq[s[i] - 'a']++;
            frq[t[i] - 'a']--;
        }

        for (int i = 0; i < 26; i++)
        {
            if (frq[i] != 0)
            {
                return false;
            }
        }

        return true;
    }
};

// Hashing
// TC = O(n)
// SC = O(1)