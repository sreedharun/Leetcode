class Solution {
public:
    int dp[51][51][51];
    const int MOD=1e9+7;
    int rec(int i,int j,int maxmove,int move,vector<vector<int>>& grid){
        if(move>maxmove){
            return 0;
        }
        if(i<0 || j<0 || i>grid.size()-1 || j>grid[0].size()-1){
            return 1;
        }
        if(dp [i][j][move] !=-1){
            return dp[i][j][move];
        }
        int r=rec(i,j+1,maxmove,move+1,grid);
        int l=rec(i,j-1,maxmove,move+1,grid);
        int t=rec(i-1,j,maxmove,move+1,grid);
        int b=rec(i+1,j,maxmove,move+1,grid);
        return dp[i][j][move]=(0LL + l % MOD+r % MOD+t % MOD+b % MOD) % MOD;
    }
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        vector<vector<int>> grid(m,vector<int> (n));
        memset(dp,-1,sizeof(dp));
        return rec(startRow,startColumn,maxMove,0,grid);
    }
};