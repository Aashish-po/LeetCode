class Solution {
public:
    int getIndex(char ch) {
        if (ch >= 'a' && ch <= 'z')
            return ch - 'a';
        if (ch >= 'A' && ch <= 'Z')
            return ch - 'A' + 26;
        return ch - '0' + 52;
    }
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        bool allowed[62][62] = {};
        for (auto& mp : mappings) {
            int oldChar = getIndex(mp[0]);
            int newChar = getIndex(mp[1]);
            allowed[oldChar][newChar] = true;
        }
        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; i++) {
            int j = 0;
            while (j < m) {
                int original = getIndex(sub[j]);
                int current = getIndex(s[i + j]);
                if (original == current || allowed[original][current]) {
                    j++;
                } else {
                    break;
                }
            }
            if (j == m)
                return true;
        }
        return false;
    }
};