class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26, 0);
        for (auto ch: s) {
            cnt[ch - 'a']++;
        }
        vector<int> temp;
        for (auto val: cnt) {
            if (val>0) temp.push_back(val);
        }
        if (temp.size() <= k) return 0;
        sort(temp.begin(), temp.end());
        int ans = 0;
        for (int i = 0; i < temp.size() - k; i++) {
            ans += temp[i];
        }
        return ans;
    }
};