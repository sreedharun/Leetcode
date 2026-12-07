class Solution {
public:
    int rec(int i,int j,vector<vector<int>>& obsta,vector<vector<int>>& dp){
        if(i>=obsta.size() || j>=obsta[0].size() || obsta[i][j]==1){
            return 0;
        }
        if(i==obsta.size()-1 && j==obsta[0].size()-1){
            return 1;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int r = rec(i,j+1,obsta,dp);
        int l = rec(i+1,j,obsta,dp);
        return dp[i][j]=l+r;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        vector<vector<int>> dp(obstacleGrid.size(),vector<int> (obstacleGrid[0].size(),-1));
        return rec(0,0,obstacleGrid,dp);
    }
};