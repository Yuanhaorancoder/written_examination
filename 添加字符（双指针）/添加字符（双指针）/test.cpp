#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include<string>
using namespace std;

int main()
{
    string A, B;
    cin >> A >> B;

    int lenA = A.size();
    int lenB = B.size();
    //记录窗口内相等最多的个数
    int maxSum = 0;

    for (int begin = 0; begin <= lenB - lenA; begin++)
    {
        int count = 0;
        for (int i = 0; i < lenA; i++)
        {
            if (A[i] == B[begin + i])
                count++;
        }
        maxSum = max(maxSum, count);
    }
    int ret = lenA - maxSum;
    cout << ret << endl;
}