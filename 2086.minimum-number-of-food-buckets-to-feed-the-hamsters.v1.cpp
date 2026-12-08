#ifdef LOCAL
    #include <string>
    #include <algorithm>
    #include <optional>
    using namespace std;    
#endif
/*
 * @lc app=leetcode id=2086 lang=cpp
 *
 * [2086] Minimum Number of Food Buckets to Feed the Hamsters
 */

// @lc code=start
class Solution {
public:
    int minimumBuckets(string hamsters) {
        string text = hamsters;
        int n = text.size();
        
        for (int i = 0; i < n; i++) {
            char cur = text[i];
            optional<char> prev = i > 0 ? optional<char>(text[i - 1]) : nullopt;
            optional<char> next = i < (n - 1) ? optional<char>(text[i + 1]) : nullopt;
            if (cur == '.') {
                text[i] = '0';
                if (prev == 'F' && next == 'H' && text[i - 2] == '1') {
                    text[i - 2] -= 1;
                    text[i] += 1;
                }
                if (prev == 'H') {
                    text[i - 1] = 'F';
                    text[i] += 1;
                }
                if (next == 'H') {
                    text[i + 1] = 'F';
                    text[i] += 1;
                }
            }
        }
        auto has_hungry = count(text.begin(), text.end(), 'H');
        if (has_hungry > 0) {
            return -1;
        }

        return count_if(text.begin(), text.end(), [](char c) {
            return c == '1' || c == '2';
        });
    }
};
// @lc code=end

