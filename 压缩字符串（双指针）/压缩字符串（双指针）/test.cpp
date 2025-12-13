#define _CRT_SECURE_NO_WARNINGS
#include <string>
using namespace std;
class Solution {
public:
    string compressString(string param)
    {
        string ret;
        int left = 0, right = 0, n = param.size();
        while (left < n)
        {
            while (right + 1 < n && param[right] == param[right + 1]) right++;
            int count = right - left + 1;
            ret += param[left];
            if (count > 1)
                ret += to_string(count);
            left = right + 1;
            right = left;
        }
        return ret;
    }
};