class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        set<string> emailSet;
        for (int i = 0; i < emails.size(); i++) {
            string name = "";
            string domain = "";

            int idx = 0;
            while (emails[i][idx] != '+' && emails[i][idx] != '@') {
                if (emails[i][idx] == '.') {
                    idx++;
                    continue;
                }
                name += emails[i][idx];
                idx++;
            }

            while (emails[i][idx] != '@') {
                idx++;
            }
            idx++;

            while (idx < emails[i].size()) {
                domain += emails[i][idx];
                idx++;
            }

            string mail = name + domain;
            emailSet.insert(mail);
        }
        return emailSet.size();
    }
};