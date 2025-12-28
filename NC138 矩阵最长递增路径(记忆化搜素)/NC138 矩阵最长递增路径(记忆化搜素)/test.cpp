#define _CRT_SECURE_NO_WARNINGS
class Solution
{
    int memo[1010][1010];
    int m, n;
    int dx[4] = { 1,-1,0,0 };
    int dy[4] = { 0,0,1,-1 };
public:
    int solve(vector<vector<int> >& matrix)
    {
        m = matrix.size(), n = matrix[0].size();
        memset(memo, -1, sizeof(memo));
        int ret = 0;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                ret = max(ret, dfs(matrix, i, j));
        return ret;
    }
    int dfs(vector<vector<int> >& matrix, int i, int j)
    {
        if (memo[i][j] != -1) return memo[i][j];
        int len = 1;
        for (int k = 0; k < 4; k++)
        {
            int x = i + dx[k], y = j + dy[k];
            if (x >= 0 && x < m && y >= 0 && y < n && matrix[i][j] < matrix[x][y])
                len = max(len, dfs(matrix, x, y) + 1);
        }
        memo[i][j] = len;
        return memo[i][j];
    }
};