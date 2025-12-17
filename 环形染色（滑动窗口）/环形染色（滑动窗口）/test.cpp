#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
using namespace std;

int main()
{
    int n;
    string s;
    cin >> n >> s;
    //添加字符串中01个数
    int sum[2] = { 0 };
    for (auto ch : s)
        sum[ch - '0']++;
    int left = 0, right = 0, ret = 0, half = n / 2;
    int count[2] = { 0 };//统计01个数
    while (right < n - 1)//细节问题，当right<n情况就相当于多统计了两次    
    {
        //进窗口
        count[s[right] - '0']++;
        while (right - left + 1 > half)
            count[s[left++] - '0']--;
        if (right - left + 1 == half)
        {
            if (count[0] * 2 == sum[0] && count[1] * 2 == sum[1])
                ret += 2;
        }
        right++;
    }
    cout << ret << endl;

    return 0;
}