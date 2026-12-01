class Solution {
public:

    int traverse(int y, int x, vector<vector<int>>& grid, vector<vector<int>>& dp) {
        if (y == grid.size() || x == grid[0].size()) {
            return 1e8;
        }
        
        if (y == grid.size() - 1 && x == grid[0].size() - 1) {
            return grid[y][x];
        }

        if (dp[y][x] != -1) {
            return dp[y][x];
        }

        int right = grid[y][x] + traverse(y, x + 1, grid, dp);
        int bottom = grid[y][x] + traverse(y + 1, x, grid, dp);
        dp[y][x] = min(right, bottom);
        return dp[y][x];
    }

    int minPathSum(vector<vector<int>>& grid) {
        vector<vector<int>> dp(grid.size(), vector<int>(grid[0].size(), -1));
        return traverse(0, 0, grid, dp);
    }
};