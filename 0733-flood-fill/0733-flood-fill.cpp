class Solution {
    private:
 void dfs(vector<vector<int>>& image, int sr, int sc, int color, vector<vector<int>> &ans,int inicolor,int *delrow,int *delcol){
        ans[sr][sc]=color;
        int m=image.size();
        int n=image[0].size();
        for(int i=0;i<4;i++){
            int nr=sr + delrow[i];
            int nc=sc+delcol[i];
            if(nr>=0 && nr<m && nc>=0 && nc<n && image[nr][nc]==inicolor && ans[nr][nc]!=color)
            dfs(image,nr,nc,color,ans,inicolor,delrow,delcol);
        }

     }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>>ans=image;
       int inicolor= image[sr][sc];
       int delrow[]={-1,0,+1,0};
       int delcol[]={0,-1,0,+1};
        dfs(image,sr,sc,color,ans,inicolor,delrow,delcol);
        return ans;
    }
};