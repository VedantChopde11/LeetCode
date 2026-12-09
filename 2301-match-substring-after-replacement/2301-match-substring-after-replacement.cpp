class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<bool>> can(128, vector<bool>(128, false));

        for(auto& p : mappings){
            can[(unsigned char)p[0]][(unsigned char)p[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        if(m > n) return false;

        for(int i = 0; i <= n - m; i++){
            bool possible = true;

            for(int j = 0; j < m; j++){
                unsigned char a = sub[j];
                unsigned char b = s[i + j];

                if(a != b && !can[a][b]){
                    possible = false;
                    break;
                }
            }

            if(possible) return true;
        }
        return false;
    }
};