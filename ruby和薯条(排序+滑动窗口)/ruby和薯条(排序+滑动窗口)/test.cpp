#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
using namespace std;

const int N = 2e5 + 10;
int n, l, r;
int arr[N];
// 差值在 [0, x] 之间⼀共有多少对
long long find(int x)
{
    int left = 0, right = 0;
    long long ret = 0;
    while (right < n)
    {
        //差值过大
        while (arr[right] - arr[left] > x) left++;
        ret += right - left;
        right++;
    }
    return ret;
}

int main()
{
    cin >> n >> l >> r;
    for (int i = 0; i < n; i++) cin >> arr[i];
    sort(arr, arr + n);

    //[l,r]
    cout << find(r) - find(l - 1) << endl;

    return 0;
}