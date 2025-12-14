#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include<set>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    set<int> ret;
    int x;
    //第一个set
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        ret.insert(x);
    }
    //第二个set
    for (int i = 0; i < m; i++)
    {
        cin >> x;
        ret.insert(x);
    }
    //去重
    for (auto ch : ret)
        cout << ch << " ";

    return 0;
}