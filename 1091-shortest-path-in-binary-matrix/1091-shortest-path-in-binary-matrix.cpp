class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int row=grid.size();
        int col=grid[0].size();
        if(grid[0][0]==1 || grid[row-1][col-1]==1){
            return -1;
        }
        vector<vector<int>> dir={{1,1},{0,1},{1,0},{-1,1},{-1,0},{-1,-1},{0,-1},{1,-1}};
        vector<vector<int>> vis(row,vector<int> (col,-1));
        queue<pair<int,int>> q;
        q.push({0,0});
        int minReach=0;
        while(!q.empty()){
            int s=q.size();
            minReach++;
            for(int i=0;i<s;i++){
                pair<int,int> p=q.front();
                q.pop();
                if(p.first==row-1 && p.second==col-1){
                    return minReach;
                }
                for(int k=0;k<8;k++){
                    int v1=p.first+dir[k][0];
                    int v2=p.second+dir[k][1];
                    if(v1>=0 && v2>=0 && v1<row && v2<col && vis[v1][v2] == -1 && grid[v1][v2]==0){
                        vis[v1][v2]=1;
                        q.push({v1,v2});
                    }
                }
            }
        }
        return -1;
    }
};