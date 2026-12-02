class Solution
{
public:
    bool isAnagram(string s, string t)
    {
        int n = s.size();

        // Edge Case
        if (n != t.size())
        {
            return false;
        }

        int frq[26] = {0};
        for (int i = 0; i < n; i++)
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

// Frequency Counting
// TC = O(n)
// SC = O(1)