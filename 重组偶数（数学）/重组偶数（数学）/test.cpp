#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include<string>
using namespace std;

int main()
{
    int q;
    cin >> q;
    string s;
    while (q--)
    {
        cin >> s;
        int n = s.size();
        for (int i = n - 1; i >= 0; i--)
        {
            if ((s[i] - '0') % 2 == 0)
            {
                swap(s[i], s[n - 1]);
                break;
            }
        }
        if ((s[n - 1] - '0') % 2 == 0) cout << s << endl;
        else cout << "-1" << endl;
    }
    return 0;
}