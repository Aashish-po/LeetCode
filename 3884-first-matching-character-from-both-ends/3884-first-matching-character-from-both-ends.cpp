class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        for (int i = 0; i < n / 2; ++i) {
            if (s[i] == s[n - 1 - i]) {
                return i;
            }
        }
        return (n % 2 == 1) ? n / 2 : -1;
    }
};