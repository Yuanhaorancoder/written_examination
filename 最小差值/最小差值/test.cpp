#define _CRT_SECURE_NO_WARNINGS
class Solution
{
public:
    int minDifference(vector<int>& a)
    {
        sort(a.begin(), a.end());
        long long ret = 1e16 + 10;
        for (int i = 1; i < a.size(); i++)
            ret = min(ret, (long long)a[i] - a[i - 1]);

        return ret;
    }
};