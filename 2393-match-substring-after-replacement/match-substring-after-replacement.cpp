class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        unordered_map<char, unordered_set<char>> mp;

        for (auto &p : mappings) {
            mp[p[0]].insert(p[1]);
        }

        int n = s.size();
        int m = sub.size();

        for (int i = 0; i <= n - m; i++) {
            bool valid = true;

            for (int j = 0; j < m; j++) {

                if (sub[j] == s[i + j])
                    continue;

                if (mp[sub[j]].count(s[i + j]))
                    continue;

                valid = false;
                break;
            }

            if (valid)
                return true;
        }

        return false;
    }
};