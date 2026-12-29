// https://leetcode.com/problems/equal-row-and-column-pairs/
class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        map<vector<int>, int> seen = {};
        for (int i = 0; i < grid.size(); i++) {
            seen[grid[i]]++;
        }
        int count = 0;
        vector<int> tmp(grid.size());
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid.size(); j++) {
                tmp[j] = grid[j][i];
            }
            if (seen.find(tmp) != seen.end()) {
                count += seen[tmp];
            }
        }
        return count;
    }
};
