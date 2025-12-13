#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int n, a;

int gcd(int a, int b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main()
{
    while (cin >> n >> a)
    {
        int b;
        for (int i = 0; i < n; i++)
        {
            cin >> b;
            if (b <= a)
            {
                a += b;
            }
            else
                a += gcd(a, b);
        }
        cout << a << endl;
    }
    return 0;
}