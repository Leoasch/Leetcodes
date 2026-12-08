#ifdef LOCAL
    #include <vector>
    #include <numeric>
    #include <utility>
    using namespace std;    
#endif
/*
 * @lc app=leetcode id=2256 lang=cpp
 *
 * [2256] Minimum Average Difference
 */

// @lc code=start
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long nums_sum = accumulate(nums.begin(), nums.end(), 0LL);
        pair<double, int> lowest_diff = {double(nums_sum), 0};
        pair<long long, int> left = {0, 0};
        pair right = {
            nums_sum,
            nums.size()
        };

        for (int num : nums) {
            left.first += num;
            left.second++;
            right.first -= num;
            right.second--;

            double avgDiff = mathAvgDiff(left, right);
            if (avgDiff < lowest_diff.first) {
                lowest_diff.first = avgDiff;
                lowest_diff.second = left.second - 1;
            }
        }

        return lowest_diff.second;
    }

    double mathAvgDiff (pair<double, int> left, pair<double, int> right) {
        double left_avg = left.second > 0 ? int(left.first / left.second) : 0;
        double right_avg = right.second > 0 ? int(right.first / right.second) : 0;
        double calc = int(left_avg) - int(right_avg);
        if (calc < 0) {
            calc *= -1;
        }
        return  calc;
    }
};
// @lc code=end

