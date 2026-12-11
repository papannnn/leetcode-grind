class Solution {
public:

    int traverse(int n, int m) {
        if (n == 0) {
            return 1;
        }

        if (dp.find(n) != dp.end()) {
            return dp[n];
        }

        int res = 0;
        bool same = n == m;
        for (int i = 1; i <= n - same; i++) {
            res = max(res, i * traverse(n - i, m));
        }

        dp[n] = res;
        return res;
    }

    int integerBreak(int n) {
        return traverse(n, n);
    }

private:
    unordered_map<int, int> dp;
};