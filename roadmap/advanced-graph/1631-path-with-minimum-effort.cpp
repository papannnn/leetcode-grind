class Solution {
public:

    int traverse(int y, int x, int prev, int maxVal, vector<vector<int>>& heights, vector<vector<bool>>& visited) {
        if (y == heights.size() - 1 && x == heights[0].size() - 1) {
            return maxVal;
        }

        if (y < 0 || x < 0 || y == heights.size() || x == heights[0].size() || visited[y][x]) {
            return 1e7;
        }

        int diff = abs(heights[y][x] - prev);
        int val = heights[y][x];
        // cout << val << endl;
        // cout << diff << endl << endl;
        visited[y][x] = true;
        int up = traverse(y - 1, x, val, max(maxVal, diff), heights, visited);
        int down = traverse(y + 1, x, val, max(maxVal, diff), heights, visited);
        int left = traverse(y, x - 1, val, max(maxVal, diff), heights, visited);
        int right = traverse(y, x + 1, val, max(maxVal, diff), heights, visited);
        visited[y][x] = false;
        return min(up, min(down, min(left, right)));
    }

    int minimumEffortPath(vector<vector<int>>& heights) {
        vector<vector<bool>> visited(heights.size(), vector<bool>(heights[0].size(), false));
        return traverse(0, 0, heights[0][0], 0, heights, visited);
    }
};