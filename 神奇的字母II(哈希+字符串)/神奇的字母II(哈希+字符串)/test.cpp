#define _CRT_SECURE_NO_WARNINGS
#include<string>
#include<iostream>
using namespace std;
int main()
{
    int hash[26] = { 0 };
    string s;
    int maxCount = 0;//记录字符出现最多的次数
    char retchar;//记录结果字符

    while (cin >> s)
    {
        for (auto ch : s)
        {
            if (++hash[ch - 'a'] > maxCount)
            {
                retchar = ch;
                maxCount = hash[retchar - 'a'];
            }
        }
    }

    cout << retchar << endl;
    return 0;
}