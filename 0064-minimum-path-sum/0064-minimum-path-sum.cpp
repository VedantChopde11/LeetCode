class Solution {
public:
    int solve(int i, int j, vector<vector<int>>& g, vector<vector<int>>& dp, int n, int m){
        if(i == n-1 && j == m-1){
            return g[i][j];
        }
        if (i >= n || j >= m) return 1e9;

        if(dp[i][j] != -1) return dp[i][j];

        int x = g[i][j] + solve(i+1,j,g,dp,n,m);
        int y = g[i][j] + solve(i,j+1,g,dp,n,m);

        return dp[i][j] = min(x,y);
    }

    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dp(n,vector<int>(m,-1));

        return solve(0,0,grid,dp,n,m);
    }
};