class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> occ(26, 0);
        for (int i = 0; i < s.size(); i++)
            occ[s[i] - 'a']++;
        sort(occ.rbegin(), occ.rend());
        int ans = 0;
        for (int i = k; i < 26; i++)
            ans += occ[i];
        return ans;
    }
};