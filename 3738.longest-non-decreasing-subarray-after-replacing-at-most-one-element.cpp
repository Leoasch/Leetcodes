#ifdef LOCAL
#include <vector>
#include <iostream>
using namespace std;
#endif

/*
 * @lc app=leetcode id=3738 lang=cpp
 *
 * [3738] Longest Non-Decreasing Subarray After Replacing at Most One Element
 */

// @lc code=start
class Solution
{
public:
    int longestSubarray(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> left(n, 1);
        vector<int> right(n, 1);
        int highest = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }
        for (int i = 0; i < n; i++)
        {
            if (i > 0) {
                highest = max(highest, left[i - 1] + 1);
            }
            if (i < n - 1) {
                highest = max(highest, right[i + 1] + 1);
            }
            if (i > 0 && i < n - 1 && nums[i - 1] <= nums[i + 1]) {
                highest = max(highest, left[i - 1] + 1 + right[i + 1]);
            }
        }
        return highest;
    }
};
// @lc code=end
