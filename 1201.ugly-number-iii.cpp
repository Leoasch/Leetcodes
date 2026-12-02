#ifdef LOCAL
    #include <numeric>
    using namespace std;    
#endif
/*
 * @lc app=leetcode id=1201 lang=cpp
 *
 * [1201] Ugly Number III
 */

// @lc code=start
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1, high = 2000000000;
        while (low < high) {
            long long mid = low + (high - low) / 2;
            if (countX(a, b, c, mid) >= n) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }

    long long countX (int a, int b, int c, long long x) {
        return (
            x/a + x/b + x/c
            - x/lcm((long long)a,b) - x/lcm((long long)a, c) - x/lcm((long long)b, c)
            + x/lcm(lcm((long long)a, b), c) 
        );
    }
};
// @lc code=end

