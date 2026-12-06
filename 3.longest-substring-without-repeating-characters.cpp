#ifdef LOCAL
    #include <string>
    #include <iostream>
    #include <unordered_map>
    using namespace std;    
#endif

/*
 * @lc app=leetcode id=3 lang=cpp
 *
 * [3] Longest Substring Without Repeating Characters
 */

// @lc code=start
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> char_map;
        int longSubLength = 0;
        int n = s.size();
        int left = 0;
        for (int right = 0; right < n; right++) {
            char character = s[right];
            if (char_map.count(character) && char_map[character] >= left) {
                left = char_map[character] + 1;
            }
            longSubLength = max(longSubLength, (right - left) + 1);
            char_map[character] = right;
        }

        return longSubLength;
    }
};
// @lc code=end

