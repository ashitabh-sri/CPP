class Solution
{
public:
    bool checkPerfectNumber(int num)
    {
        int &n = num;
        if (n == 1)
        {
            return false;
        }

        int sum = 1;

        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            { // perfect divisor
                sum += i;
                if (i != n / i)
                { // pair of above divisor
                    sum += n / i;
                }
            }
        }

        return sum == n;
    }
};

// TC = O(√n)
// SC = O(1)