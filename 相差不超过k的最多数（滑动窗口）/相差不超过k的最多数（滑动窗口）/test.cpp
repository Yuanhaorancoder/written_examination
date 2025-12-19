#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
using namespace std;

const int N = 2e5 + 10;
int nums[N];

int main()
{
    int n, k;
    cin >> n >> k;

    for (int i = 0; i < n; i++) cin >> nums[i];
    sort(nums, nums + n);

    int left = 0, right = 0, ret = 1;
    while (right < n)
    {
        //出窗口
        while (nums[right] - nums[left] > k) left++;
        //更新
        ret = max(ret, right - left + 1);
        right++;
    }
    cout << ret << endl;
    return 0;
}