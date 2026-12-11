#ifdef LOCAL
    #include <vector>
    #include <unordered_map>
    using namespace std;    
#endif
/*
 * @lc app=leetcode id=2295 lang=cpp
 *
 * [2295] Replace Elements in an Array
 */

// @lc code=start
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> hash_map;
        for (int i = 0; i < n; i++) {
            hash_map[nums[i]] = i;
        }
        
        for (vector<int> op: operations) {
            if (hash_map.contains(op[0])) {
                int idx = hash_map[op[0]];
                nums[idx] = op[1];
                hash_map[op[1]] = idx;
                hash_map.erase(op[0]);  
            }
        }

        return nums;
    }

};
// @lc code=end

