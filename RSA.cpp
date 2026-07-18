#include <iostream>
#include <cmath>

using namespace std;

// Function to calculate GCD
int gcd(int a, int b)
{
    while (b != 0)
    {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

// Function to calculate (base^exp) % mod
long long power(long long base, long long exp, long long mod)
{
    long long result = 1;

    while (exp > 0)
    {
        if (exp % 2 == 1)
            result = (result * base) % mod;

        base = (base * base) % mod;
        exp /= 2;
    }

    return result;
}

int main()
{
    int p, q;

    cout << "Enter prime number p: ";
    cin >> p;

    cout << "Enter prime number q: ";
    cin >> q;

    int n = p * q;
    int phi = (p - 1) * (q - 1);

    int e;

    for (e = 2; e < phi; e++)
    {
        if (gcd(e, phi) == 1)
            break;
    }

    int d;

    for (d = 2; d < phi; d++)
    {
        if ((d * e) % phi == 1)
            break;
    }

    cout << "\nPublic Key (e, n): (" << e << ", " << n << ")";
    cout << "\nPrivate Key (d, n): (" << d << ", " << n << ")" << endl;

    int message;

    cout << "\nEnter message (number less than " << n << "): ";
    cin >> message;

    long long cipher = power(message, e, n);

    cout << "Encrypted Message = " << cipher << endl;

    long long decrypted = power(cipher, d, n);

    cout << "Decrypted Message = " << decrypted << endl;

    return 0;
}
