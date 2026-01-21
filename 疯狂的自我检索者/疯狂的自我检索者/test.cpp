#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int n, m;
int a;

int main()
{
    cin >> n >> m;

    int sum = 0;
    for (int i = 0; i < n - m; i++)
    {
        cin >> a;
        sum += a;
    }

    printf("%.5lf %.5lf\n", (sum + m) * 1.0 / n, (sum + m * 5) * 1.0 / n);

    return 0;
}