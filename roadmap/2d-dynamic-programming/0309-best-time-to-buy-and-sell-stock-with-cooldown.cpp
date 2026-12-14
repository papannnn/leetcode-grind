class Solution {
public:

    int traverse(int idx, int hold, vector<int>& price) {
        if (idx >= price.size()) {
            return 0;
        }

        if (dp[idx].find(hold) != dp[idx].end()) {
            return dp[idx][hold];
        }

        if (hold == -1) {
            int take = traverse(idx + 1, price[idx], price);
            int skip = traverse(idx + 1, -1, price);
            dp[idx][hold] = max(take, skip);
            return max(take, skip);
        } else {
            int sell = price[idx] - hold + traverse(idx + 2, -1, price);
            int skip = traverse(idx + 1, hold, price);
            dp[idx][hold] = max(sell, skip);
            return max(sell, skip);
        }
    }

    int maxProfit(vector<int>& prices) {
        return traverse(0, -1, prices);
    }

private:
    unordered_map<int, unordered_map<int, int>> dp;
};
