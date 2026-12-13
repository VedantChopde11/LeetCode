class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 1; i < n; i++){

            if(isalpha(s[i])) continue;

            char c = 'a' + (s[i-1] - 'a') + (s[i] - '0');
            s[i] = c;
        }

        return s;
    }
};