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
            string temp = s.substr(i, m);
            bool matched = true;

            for (int j = 0; j < m; j++) {

                if (temp[j] == sub[j])
                    continue;

                if (mp.find(sub[j]) != mp.end() &&
                    mp[sub[j]].count(temp[j]))
                    continue;

                matched = false;
                break;
            }

            if (matched)
                return true;
        }

        return false;
    }
};
