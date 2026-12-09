class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.size();
        int n = sub.size();
        unordered_map<char, unordered_set<int>> mp;
        for (auto x : mappings) {
            mp[x[0]].insert(x[1]);
        }
        for (int i = 0; i <= m - n; i++) {
            bool ok = true;
            for (int j = 0; j < n; j++) {
                char c1 = s[i + j];
                char c2 = sub[j];
                if (c1 != c2 and !mp[c2].count(c1)) {
                    ok = false;
                    break;
                }
            }
            if (ok)
                return true;
        }
        return false;
    }
};