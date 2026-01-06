#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
#include<cmath>
using namespace std;
int main()
{
    string s;
    cin >> s;

    int ret = 1e9;
    for (char ch = 'a'; ch <= 'z'; ch++)
    {
        int sum = 0;//s全变成ch次数
        for (auto x : s)
            sum += min(abs(x - ch), 26 - abs(x - ch));
        ret = min(ret, sum);
    }

    cout << ret << endl;
    return 0;
}