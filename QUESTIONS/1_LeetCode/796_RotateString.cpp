class Solution
{
public:
    bool rotateString(string s, string goal)
    {
        // Edge Case
        if (s.size() != goal.size())
        {
            return false;
        }

        string S = s + s;
        if (S.find(goal) != string::npos)
        {
            return true;
        }

        return false;
    }
};

// String Functions
// TC = O(n * m), n = s.length(), m = goal.length()
// SC = O(n)