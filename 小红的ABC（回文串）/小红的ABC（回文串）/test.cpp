#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int n = s.size();
    int ret = -1;//可能没有回文串
    for (int i = 0; i < n; i++)
    {
        if (i + 1 < n && s[i] == s[i + 1])
        {
            ret = 2;
            break;
        }
        if (i + 2 < n && s[i] == s[i + 2])
        {
            ret = 3;//不break，因为后面还有可能存在长度为2的回文串
        }
    }
    cout << ret << endl;

    return 0;
}