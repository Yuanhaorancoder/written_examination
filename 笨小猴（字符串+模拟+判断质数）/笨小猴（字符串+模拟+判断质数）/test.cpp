#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include<cmath>
#include<string>
using namespace std;

//≈–∂œ÷  ˝
bool check(int n)
{
    if (n < 2) return false;
    for (int i = 2; i < sqrt(n); i++)
        if (n % i == 0) return false;
    return true;
}

int main()
{
    string s;
    cin >> s;

    int hash[26] = { 0 };
    for (auto ch : s)
        hash[ch - 'a']++;

    int minn = 100, maxn = 0;
    for (int i = 0; i < 26; i++)
    {
        if (hash[i])
        {
            minn = min(minn, hash[i]);
            maxn = max(maxn, hash[i]);
        }
    }

    if (check(maxn - minn))
    {
        cout << "Lucky Word" << endl;
        cout << maxn - minn << endl;
    }
    else
    {
        cout << "No Answer" << endl;
        cout << 0 << endl;
    }
}