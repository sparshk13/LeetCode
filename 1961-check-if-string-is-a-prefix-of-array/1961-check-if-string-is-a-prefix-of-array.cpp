class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for(auto word: words) {
            for (char ch: word) {
                if (i >= s.length() || s[i++] != ch) {
                    return false;
                }
            }
                if (i == s.length()) return true;
        }
        return false;
    }
};