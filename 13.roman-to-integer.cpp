#ifdef LOCAL
#include <string>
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
        int temp_sum = 0;
        int sum = 0;
        int last_value = 0;
        for (char character : s)
        {
            int value = romanValue(character);
            if (last_value > value)
            {
                sum += temp_sum;
                temp_sum = 0;
            }
            last_value = value;
            if (value > temp_sum && temp_sum > 0)
            {
                sum += value - temp_sum;
                temp_sum = 0;
                continue;
            }
            if (value < temp_sum && temp_sum % value != 0)
            {
                sum += temp_sum;
                temp_sum = 0;
                continue;
            }
            temp_sum += value;
        }
        return sum + temp_sum;
    }
};
// @lc code=end
