#ifdef LOCAL
    #include <vector>
    #include <string>
    #include <unordered_map>
    #include <algorithm>
    using namespace std;    
#endif

/*
 * @lc app=leetcode id=1202 lang=cpp
 *
 * [1202] Smallest String With Swaps
 */

// @lc code=start
class Solution {
private:
    vector<int> parent; 

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        parent.resize(s.length());
        for (int i = 0; i < s.length(); i++) parent[i] = i;

        for (auto& p: pairs) { unite(p[0], p[1]); }

        unordered_map<int, vector<int>> groups;
        for (int i = 0; i < s.length(); i++) { groups[find(i)].push_back(i); }

        for (auto& [root, positions] : groups) {
            string chars;
            for (int idx : positions) { chars.push_back(s[idx]); }
            sort(chars.begin(), chars.end());
            for (int i = 0; i < chars.length(); i++) { s[positions[i]] = chars[i]; }
        }


        return s;
    }

    int find (int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite (int a, int b) {
        parent[find(a)] = find(b);
    }
};
// @lc code=end

