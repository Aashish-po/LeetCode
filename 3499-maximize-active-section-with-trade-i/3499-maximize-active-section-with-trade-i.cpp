class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        int count1 = 0, n = s.size();
        vector<int> zero;
        int count0 = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0')
                count0++;
            else {
                if (count0 != 0)
                    zero.push_back(count0);
                count0 = 0;
                while (i < n && s[i] == '1') {
                    count1++;
                    i++;
                }
                i--;
            }
        }

        if (count0 != 0)
            zero.push_back(count0);

        if (zero.size() < 2)
            return count1;

        int ans = count1, k = 0;
        for (int i = 0; i < zero.size() - 1; i++) {
            k = max(k, zero[i] + zero[i + 1]);
        }

        return ans + k;
    }
};