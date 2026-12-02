class Solution {
public:
    string addBinary(string a, string b) {
        int idx1 = 0;
        int idx2 = 0;
        reverse(a.begin(), a.end());
        reverse(b.begin(), b.end());

        bool carry = false;
        string res = "";
        while (idx1 < a.size() && idx2 < b.size()) {
            int val1 = a[idx1++] - '0';
            int val2 = b[idx2++] - '0';
            int tot = val1 + val2 + carry;
            carry = false;

            if (tot == 0) {
                res += '0';
            } else if (tot == 1) {
                res += '1';
            } else if (tot == 2) {
                res += '0';
                carry = true;
            } else if (tot == 3) {
                res += '1';
                carry = true;
            }
        }

        while (idx1 < a.size()) {
            int val1 = a[idx1++] - '0';
            int tot = val1 + carry;
            carry = false;
            
            if (tot == 0) {
                res += '0';
            } else if (tot == 1) {
                res += '1';
            } else if (tot == 2) {
                res += '0';
                carry = true;
            }
        }

        while (idx2 < b.size()) {
            int val1 = b[idx2++] - '0';
            int tot = val1 + carry;
            carry = false;
            
            if (tot == 0) {
                res += '0';
            } else if (tot == 1) {
                res += '1';
            } else if (tot == 2) {
                res += '0';
                carry = true;
            }
        }

        if (carry) {
            res += '1';
        }
        reverse(res.begin(), res.end());
        return res;
    }
};