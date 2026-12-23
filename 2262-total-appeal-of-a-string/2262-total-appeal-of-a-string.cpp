class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0, cnt = 0;
        vector<int> track(26, -1);
        for (int i = 0; i < s.size(); i++) {
            int val = s[i] - 'a';
            cnt += i - track[val];
            ans += cnt;
            track[val] = i;
        }
        return ans;
    }
};