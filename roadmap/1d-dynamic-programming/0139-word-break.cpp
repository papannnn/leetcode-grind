class Solution {
public:

    bool traverse(string s, string& target, vector<string>& wordDict) {
        if (s.size() > target.size()) {
            return false;
        }

        if (s.size() == target.size()) {
            return s == target;
        }

        if (dp.find(s) != dp.end()) {
            return dp[s];
        }

        bool res = false;
        for (int i = 0; i < wordDict.size(); i++) {
            if (s.size() + wordDict[i].size() <= target.size() && target.substr(s.size(), wordDict[i].size()) == wordDict[i]) {
                res |= traverse(s + wordDict[i], target, wordDict);
            }
        }

        dp[s] = res;
        return dp[s];
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        return traverse("", s, wordDict);
    }
    
private:
    unordered_map<string, bool> dp;
};
