class Solution {
public:

    int solve(int i , int j , vector<vector<int>>& og, vector<vector<int>>& dp){
        if(i == 0 && j == 0) return 1;
        if(i < 0 || j < 0) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int u = 0, l = 0;
        if(i>0 && og[i-1][j] == 0) u = solve(i-1,j,og,dp);
        if(j > 0 && og[i][j-1] == 0) l = solve(i,j-1,og,dp);
        return dp[i][j] = u+l;
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int n = obstacleGrid.size();
        int m = obstacleGrid[0].size();

        vector<vector<int>> dp(n,vector<int>(m,-1));

        if(obstacleGrid[n-1][m-1] == 1 || obstacleGrid[0][0] == 1 ) return 0;

        return solve(n-1,m-1,obstacleGrid,dp);
        
    }
};