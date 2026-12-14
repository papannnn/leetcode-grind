class Solution {
public:

    int traverse(int tailIdx, int headIdx, vector<int>& piles) {
        if (tailIdx > headIdx) {
            return 0;
        }

        if (dp[tailIdx].find(headIdx) != dp[tailIdx].end()) {
            return dp[tailIdx][headIdx];
        }

        int tail = piles[tailIdx] - piles[headIdx] + traverse(tailIdx + 1, headIdx - 1, piles);
        int head = piles[headIdx] + piles[tailIdx] + traverse(tailIdx + 1, headIdx - 1, piles);

        dp[tailIdx][headIdx] = max(tail, head);
        return max(tail, head);
    }

    bool stoneGame(vector<int>& piles) {
        return traverse(0, piles.size() - 1, piles);
    }

private:
    unordered_map<int, unordered_map<int, int>> dp;
};