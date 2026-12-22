class Solution {
    private:
    void dfs(int r,int c,vector<vector<int>>& grid){
         int m=grid.size();
        int n=grid[0].size();
        if(r<0 || r>=m || c<0 || c>=n || grid[r][c]==0)return;
        grid[r][c]=0;
        int delrow[]={-1,0,+1,0};
        int delcol[]={0,-1,0,+1};
        for(int i=0;i<4;i++){
            dfs(r+delrow[i],c+delcol[i],grid);
        }
    }
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int ans=0;
    for(int i=0;i<m;i++){
        if(grid[i][0]==1)dfs(i,0,grid);
        if(grid[i][n-1]==1)dfs(i,n-1,grid);
    }
     for(int i=0;i<n;i++){
        if(grid[0][i]==1)dfs(0,i,grid);
        if(grid[m-1][i]==1)dfs(m-1,i,grid);
    }
    for (int i = 1; i < m - 1; i++) {
            for (int j = 1; j < n - 1; j++) {
                if (grid[i][j] == 1) ans++;
            }
        }
return ans;}
};