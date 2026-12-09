#ifdef LOCAL
    #include <string>
    #include <vector>
    using namespace std;    
#endif
/*
 * @lc app=leetcode id=2301 lang=cpp
 *
 * [2301] Match Substring After Replacement
 */

// @lc code=start
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int s_size = s.size();
        int sub_size = sub.size();
        bool trade_table[128][128] = {};
        for (auto& m : mappings) {
            trade_table[m[0]][m[1]] = true;
        }
        for (int i = 0; i <= s_size - sub_size; i++) {
            int j = 0;
            for (j; j < sub_size; j++) {
                char character = s[j + i];
                char sub_char = sub[j];
                if (!(character == sub_char || trade_table[sub_char][character])) {
                    break;
                }
            }
            if (j == sub_size) {
                return true;
            }
        }
        return false;
    }
};
// @lc code=end

