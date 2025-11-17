#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

const int N = 1e7 + 10;
int arr[N];
int n, x;

int main()
{
    cin >> n >> x;
    for (int i = 1; i <= n; i++) cin >> arr[i];

    int left = 0, right = 0, sum = 0;
    int retlen = N, retLeft = -1, retRight = -1;

    while (right <= n)
    {
        //进窗口
        sum += arr[right];
        //判断
        while (sum >= x)
        {
            //更新结果
            if (right - left + 1 < retlen)
            {
                retLeft = left;
                retRight = right;
                retlen = right - left + 1;
            }
            //出窗口
            sum -= arr[left++];
        }
        right++;
    }
    cout << retLeft << " " << retRight << endl;
    return 0;
}