#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    int ret = n;
    for (int i = 0; i < m - 1; i++)
    {
        ret = ret * (n - 1) % 109;
    }
    cout << ret << endl;

    return 0;
}