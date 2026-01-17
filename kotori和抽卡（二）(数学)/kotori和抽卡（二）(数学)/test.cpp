#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
int main()
{
    int m, n;
    cin >> n >> m;

    double ret = 1.0;
    for (int i = n; i >= n - m + 1; i--) ret *= i;
    for (int i = m; i >= 2; i--) ret /= i;
    for (int i = 0; i < m; i++) ret *= 0.8;
    for (int i = 0; i < n - m; i++) ret *= 0.2;

    printf("%.4f", ret);
    return 0;
}