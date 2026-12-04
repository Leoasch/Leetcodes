#ifdef LOCAL
    #include <string>
    #include <iostream>
    using namespace std;    
#endif
/*
 * @lc app=leetcode id=3884 lang=cpp
 *
 * [3884] First Matching Character From Both Ends
 */

// @lc code=start
class Solution {
public:
    int firstMatchingIndex(string s) {
        int length = s.size();
        for (int i = 0; i < length; i++) {
            if (s[i] == s[length - i - 1]) {
                return i;
            }
        }
        return -1;
    }
};
// @lc code=end

