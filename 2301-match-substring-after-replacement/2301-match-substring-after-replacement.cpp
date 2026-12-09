class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();

        unordered_map<char, unordered_set<char>> mp;

        for (auto pair : mappings) {
            mp[pair[0]].insert(pair[1]);
        }

        for (int i = 0; i <= n - m; i++) {
            bool matched = true;

            for (int j = 0; j < m; j++) {

                if (s[i+j] == sub[j])
                    continue;

                if (!mp.count(sub[j]) || !mp[sub[j]].count(s[i + j])) {
                    matched = false;
                    break;
                }
            }
            if (matched)
                return true;
        }
        return false;
    }
};
