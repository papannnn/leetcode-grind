class Solution {
public:

    int traverse(int idx, vector<int>& nums, vector<int>& dp) {
        if (dp[idx] != -1) {
            return dp[idx];
        }

        int res = 1;
        for (int i = idx + 1; i < nums.size(); i++) {
            if (nums[idx] < nums[i]) {
                res = max(res, 1 + traverse(i, nums, dp));
            }
        }

        dp[idx] = res;
        return res;
    }

    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        int res = 0;
        for (int i = 0 ; i < nums.size(); i++) {
            res = max(res, traverse(i, nums, dp));
        }
        return res;
    }
};
