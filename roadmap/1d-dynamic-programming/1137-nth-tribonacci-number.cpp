class Solution {
public:

    int traverse(int n) {
        if (n == 0) {
            return 0;
        }

        if (n == 1 || n == 2) {
            return 1;
        }

        if (dp.find(n) != dp.end()) {
            return dp[n];
        }

        dp[n] = traverse(n - 1) + traverse(n - 2) + traverse(n - 3);
        return dp[n];
    }

    int tribonacci(int n) {
        return traverse(n);
    }

private:
    unordered_map<int, int> dp;
};