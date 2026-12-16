#ifdef LOCAL
#include <vector>
using namespace std;
#endif
/*
 * @lc app=leetcode id=1992 lang=cpp
 *
 * [1992] Find All Groups of Farmland
 */

// @lc code=start
class Solution
{
public:
    vector<vector<int>> findFarmland(vector<vector<int>> &land)
    {
        int x = land.size();
        int y = land[0].size();
        vector<vector<int>> all_cords = {};

        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                if (land[i][j] == 1) {
                    if ((i == 0 || land[i - 1][j] == 0) && (j == 0 || land[i][j - 1] == 0)) {
                        int c2x = i;
                        int c2y = j;
                        for (; c2x < x && land[c2x][j] == 1; c2x++) {
                            for (; c2y < y && land[c2x][c2y] == 1; c2y++) {}
                        }
                        all_cords.push_back({
                            i, j, c2x - 1, c2y - 1
                        });
                    }
                    
                }
            }
        }
        return all_cords;
    }
};
// @lc code=end
