class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if(n > m) return false;
        vector<int> pref(n, -1);

        int j = 0;
        for(int i = 0; i < n; i++){
            while (j < m && t[j] != s[i])
                j++;

            if (j == m) break;

            pref[i] = j++;
        }

        vector<int> suff(n, -1);

        j = m - 1;
        for(int i = n - 1; i >= 0; i--){
            while (j >= 0 && t[j] != s[i])
                j--;

            if (j < 0) break;

            suff[i] = j--;
        }

        for(int i = 0; i < n; i++){
            int left = (i == 0) ? -1 : pref[i - 1];
            int right = (i == n - 1) ? m : suff[i + 1];

            if (left == -1 && i > 0) continue;
            if (right == -1 && i < n - 1) continue;
            if (right - left >= 2)
                return true;
        }

        return false;
    }
};