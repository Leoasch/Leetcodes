#ifdef LOCAL
    #include <string>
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
        int min_food = 0; 
        
        for (int i = 0; i < n; i++) {
            if (text[i] == 'H') {
                if (i > 0 && text[i - 1] == 'F') {
                    continue;
                } else if (i < (i + 1) && text[i + 1] == '.') {
                    text[i + 1] = 'F';
                    min_food++;
                    continue;
                } else if (i > 0 && text[i - 1] == '.') {
                    text[i - 1] = 'F';
                    min_food++;
                    continue;
                }
                return -1;
            }
        }
        return min_food;
    }
};
// @lc code=end

