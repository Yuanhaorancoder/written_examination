#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

const int N = 2e5 + 10;
int arr[N];

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) cin >> arr[i];

    int ret = 1;
    for (int i = 0; i < n;)
    {
        int j = i;
        while (j < n - 1 && arr[j + 1] - arr[j] <= 8) j++;
        ret = max(ret, j - i + 1);

        i = j + 1;
    }

    cout << ret << endl;

    return 0;
}