#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

const int N = 2e5 + 10;
int n;
int arr[N];
int f[N], g[N];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> arr[i];
    for (int i = 1; i <= n; i++)
    {
        f[i] = g[i - 1] + arr[i];
        g[i] = max(f[i - 1], g[i - 1]);
    }
    cout << max(f[n], g[n]) << endl;
    return 0;
}