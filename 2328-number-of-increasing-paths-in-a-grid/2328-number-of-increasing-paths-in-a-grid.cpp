class Solution {
public:
    int MOD=1e9+7;
    vector<vector<int>> dir={{0,1},{1,0},{0,-1},{-1,0}};
    int rec(int i,int j,vector<vector<int>>& grid,vector<vector<int>>& dp){
        long long ans=1;
        if(dp[i][j] !=-1){
            return dp[i][j];
        }
        for(int k=0;k<4;k++){
            int v1=i+dir[k][0];
            int v2=j+dir[k][1];
            if(v1>=0 && v2>=0 && v1 < grid.size() && v2 < grid[0].size()){
                if(grid[v1][v2] > grid[i][j]){
                    // cout<<i<<" "<<j<<"|"<<v1<<" "<<v2<<" "<<"val:";
                    ans=(ans % MOD+(rec(v1,v2,grid,dp) % MOD)) % MOD;
                }
            }

        }
        // cout<<ans<<endl;
        return dp[i][j]=ans;
    }
    int countPaths(vector<vector<int>>& grid) {
        vector<vector<int>> dp(grid.size(),vector<int>(grid[0].size(),-1));
        long long val=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                val=(val % MOD +(rec(i,j,grid,dp) % MOD) % MOD);
            }
        }
        return val;
    }
};