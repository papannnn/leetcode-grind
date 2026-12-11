class Solution {
public:

    int traverse(vector<int>& nums, int target) {
        if (target == 0) {
            return 1;
        }

        if (dp.find(target) != dp.end()) {
            return dp[target];
        }

        int res = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] <= target) {
                res += traverse(nums, target - nums[i]);
            }
        }

        dp[target] = res;
        return res;
    }

    int combinationSum4(vector<int>& nums, int target) {
        return traverse(nums, target);
    }

private:
    unordered_map<int, int> dp;
};