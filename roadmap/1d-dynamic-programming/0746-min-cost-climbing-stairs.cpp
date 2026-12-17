class Solution {
public:

    int traverse(int idx, vector<int>& cost) {
        if (idx >= cost.size()) {
            return 0;
        }

        if (dp.find(idx) != dp.end()) {
            return dp[idx];
        }

        dp[idx] = cost[idx] + min(traverse(idx + 1, cost), traverse(idx + 2, cost));
        return dp[idx];
    }

    int minCostClimbingStairs(vector<int>& cost) {
        return min(traverse(0, cost), traverse(1, cost)); 
    }

private:
    unordered_map<int, int> dp;
};
