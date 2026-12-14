#ifdef LOCAL
#include <string>
#include <iostream>
using namespace std;
#endif

/*
 * @lc app=leetcode id=13 lang=cpp
 *
 * [13] Roman to Integer
 */

// @lc code=start
class Solution
{
private:
    int romanValue(char c)
    {
        switch (c)
        {
        case 'I':
            return 1;
        case 'V':
            return 5;
        case 'X':
            return 10;
        case 'L':
            return 50;
        case 'C':
            return 100;
        case 'D':
            return 500;
        case 'M':
            return 1000;
        default:
            return 0;
        }
    }

public:
    int romanToInt(string s)
    {
        int sum = 0;
        int last_value = 0;
        int n = s.size();
        
        for (int i = n - 1; i >= 0; i--) {
            int value = romanValue(s[i]);
            cout << value << "\n";
            if (value < last_value) {
                sum -= value;
            } else {
                sum += value;
            }
            last_value = value;
        }

        return sum;
    }
};
// @lc code=end
