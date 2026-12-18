class Solution {
public:
    int solve(int i , int j, vector<vector<int>>& t, int n, int m, vector<vector<int>>& dp){
        if(i == n-1){
            return t[i][j];
        }

        if(dp[i][j] != -1) return dp[i][j];


        int x = t[i][j] + solve(i+1,j,t,n,m,dp);
        int y = t[i][j] + solve(i+1,j+1,t,n,m,dp);


        return dp[i][j] = min(x,y);
    }

    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int m = triangle[0].size();

        vector<vector<int>>dp(n,vector<int>(n,0));

        // int ans = solve(0,0,triangle,n,m,dp);
        // return ans;

        for(int j = 0; j < n; j++){
            dp[n-1][j] = triangle[n-1][j];
        }

        for(int i = n-2; i >= 0; i--){
            for(int j = 0; j < i+1; j++){
                int x = triangle[i][j] + dp[i+1][j];
                int y = triangle[i][j] + dp[i+1][j+1];

                dp[i][j] = min(x,y);
            }
        }

        return dp[0][0];
        
    }
};