#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;
int n, m;
bool choose[11];
int sum; //选了的数的和

void dfs(int x)
{
    if (sum == m)
    {
        for (int i = 1; i <= n; i++)
            if (choose[i]) cout << i << " ";
        cout << endl;
        return;
    }
    if (sum > n || x > n) return;
    //选
    sum += x;
    choose[x] = true;
    dfs(x + 1);
    sum -= x;
    choose[x] = false;
    //不选
    dfs(x + 1);
}
int main()
{
    cin >> n >> m;
    dfs(1);

    return 0;
}