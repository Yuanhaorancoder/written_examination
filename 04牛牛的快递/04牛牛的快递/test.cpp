#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    double a;
    char b;
    cin >> a >> b;
    int ret = 0;
    if (a <= 1)
    {
        ret += 20;
    }
    else
    {
        ret += 20;
        //a-=1;
        //ret+=ceil(a);
        double c = a - 1;
        if (c - (int)c > 0) ret += (int)c + 1;
        else ret += (int)c;
    }
    if (b == 'y') ret += 5;
    cout << ret << endl;
    return 0;
}