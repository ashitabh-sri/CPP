#include <bits/stdc++.h>
using namespace std;

// Eucledian Algorithm : GCD(a, b) = GCD(b, a % b)
// GCD - Greates Common Divisior
int gcd(int a, int b)
{
    while (b != 0)
    {
        int rem = a % b;
        a = b;
        b = rem;
    }

    return a;
}
// TC = O(log( min(a,b) ))

int main()
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "GCD = " << gcd(a, b) << "\n\n";

    // Sieve of Eratosthenes
    int n;
    cout << "Enter a number: ";
    cin >> n;
    // Edge Case
    if (n <= 2)
    {
        cout << "No. of primes before n = 0\n";
        return 0;
    }
    vector<bool> prm(n, true);
    prm[0] = prm[1] = false;

    for (int i = 2; i <= (n - 1) / i; i++)
    { // Mark multiples of prime numbers
        if (prm[i])
        {
            for (int j = i * i; j < n; j += i)
            {
                prm[j] = false;
            }
        }
    }
    int cnt = 0;
    for (int i = 2; i < n; i++)
    { // Count all primes smaller than n
        if (prm[i])
        {
            cnt++;
        }
    }
    cout << "No. of primes before n = " << cnt << "\n";
    // TC = O(n * log(log n))
    // SC = O(n)

    // Fast Exponentation
    int bas, exp;
    cout << "Enter Base & Power: ";
    cin >> bas >> exp;
    int res = 1;
    while (exp > 0)
    {
        if (n & 1)
        { // odd number
            res = res * bas;
        }

        bas = bas * bas; // base got squared
        exp >>= 1;       // hence, exponent got halved
    }
    cout << res << "\n\n";
    // TC = O(log n)

    return 0;
}