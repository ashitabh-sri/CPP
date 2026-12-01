class Solution
{
public:
    bool isPalindrome(string s)
    {
        string S1 = "";

        for (char &c : s)
        {
            if (isupper(c))
            {
                c = tolower(c); // converting uppercase letters to lowercase
            }
            if (isalnum(c))
            {
                S1.push_back(c); // filtering alphanumeric characters
            }
        }

        int j = 0, k = S1.size() - 1;
        while (j < k)
        {
            if (S1[j] != S1[k])
            {
                return false;
            }
            else
            {
                j++;
                k--;
            }
        }

        return true;
    }
};

// String Functions + Two Pointers
// TC = O(n), n = s.length()
// SC = O(n)