#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

const int N = 101;
int arr[N][N];
int dp[N][N];
int m, n;
int dx[4] = { 1,-1,0,0 };
int dy[4] = { 0,0,1,-1 };

int dfs(int i, int j)
{
    if (dp[i][j]) return dp[i][j];

    int len = 1;
    for (int k = 0; k < 4; k++)
    {
        int x = i + dx[k], y = j + dy[k];
        if (x >= 0 && x <= n && j >= 0 && j <= m && arr[i][j] < arr[x][y])
            len = max(len, dfs(x, y) + 1);
    }
    dp[i][j] = len;
    return len;
}

int main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> arr[i][j];

    int ret = 1;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            ret = max(ret, dfs(i, j));

    cout << ret << endl;
    return 0;
}