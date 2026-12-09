class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int sz = mappings.size();
        unordered_map<char, unordered_set<char>> mpp;
        for (int i = 0; i < sz; i++) {
            mpp[mappings[i][0]].insert(mappings[i][1]);
        }

        if (s.find(sub) != string::npos) return 1;
        else {
            int n = sub.size();
            int m = s.size();
            int i = 0;
            int j = 0;
            while (i < n && j < m) {
                if (sub[i] == s[j]) {
                    i++;
                    j++;
                }
                else {
                    if (mpp.find(sub[i]) != mpp.end() && mpp[sub[i]].count(s[j])) {
                        i++;
                        j++;
                    }
                    else {
                        j = j - i + 1;
                        i = 0;
                    }
                }
            }
            return i == n;
        }
    }
};