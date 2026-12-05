class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        unordered_map<int, int> cash;
        bool valid = true;
        for (int i = 0 ; i < bills.size() && valid; i++) {
            if (bills[i] == 5) {
                cash[bills[i]]++;
                continue;
            }

            if (bills[i] == 10) {
                valid &= cash[5] > 0;
                cash[5]--;
                cash[10]++;
                continue;
            }

            if (bills[i] == 20) {
                if (cash[10] > 0 && cash[5] > 0) {
                    cash[10]--;
                    cash[5]--;
                    continue;
                } else if (cash[5] >= 3) {
                    cash[5] -= 3;
                    continue;
                } else {
                    valid = false;
                }
            }
        }

        return valid;
    }
};