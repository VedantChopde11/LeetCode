class Solution {
public:
    int solve(int i , int j, vector<vector<int>>& dp, string s){
        if(i >= j){
            return 1;
        }

        if(dp[i][j] != -1) return dp[i][j];

        if(s[i] == s[j]) return dp[i][j] = solve(i+1,j-1,dp,s);

        return dp[i][j] = false;
    }

    string ispalindrome(int i , int j, string &s){
        while(i >= 0 && j < s.size() && s[i] == s[j]){
            i--;
            j++;
        }
        return s.substr(i+1,j-i-1);  
    }

    string longestPalindrome(string s) {
        int n = s.size();
        
        // vector<vector<int>>dp(n,vector<int>(n,-1));

        // int maxi = 0;
        // int start = 0;
        // for(int i = 0; i < n; i++){
        //     for(int j = i; j < n; j++){
        //         if(solve(i,j,dp,s)){
        //            if(j-i+1 > maxi){
        //             maxi = j-i+1;
        //             start = i;
        //            }
        //         }
        //     }
        // }

        // return s.substr(start,maxi);

        string ans = s.substr(0,1);

        for(int i = 0; i < n; i++){
            string o = ispalindrome(i,i,s);
            string e = ispalindrome(i,i+1,s);

            if(o.size() > ans.size()){
                ans = o;
            }
            if(e.size() > ans.size()){
                ans = e;
            }

        
        }
        return ans;
        
    }
};