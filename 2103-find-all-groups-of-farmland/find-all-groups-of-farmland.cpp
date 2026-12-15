class Solution {
public:
   int dr[4] = {-1,0,+1,0};
   int dc[4] ={0,+1,0,-1};
   bool isvalid(int r,int c,int n,int m){
    return r>=0 && r<n && c>=0 && c<m;
   }
   void dfs(vector<vector<int>>& land,vector<vector<int>>&vis,int r,int c,int &r2,int &c2){
       vis[r][c]=1;
      r2 = max(r2,r);
      c2 = max(c2,c);
      int n = land.size();
      int m = land[0].size();
      for(int d = 0;d<4;d++){
        int nr = r+dr[d];
        int nc = c+dc[d];
        if(isvalid(nr,nc,n,m) && !vis[nr][nc] && land[nr][nc] ) dfs(land,vis,nr,nc,r2,c2);
      }
   }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>ans;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(land[i][j] && !vis[i][j]){
                    int r2 = 0;
                    int c2 = 0;
                    dfs(land,vis,i,j,r2,c2);
                    ans.push_back({i,j,r2,c2});
                }
            }
        }
        return ans;
    }
};