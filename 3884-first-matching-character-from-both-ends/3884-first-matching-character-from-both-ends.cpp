class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();

        int ans = -1;

        int i = 0;

        for(int i = 0; i < n; i++){
            if(s[i] == s[n-i-1]){
                ans = i;
                break;
            }
        }

        return ans;
    }
};