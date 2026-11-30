class Solution {
public:
    // int dr[3] = {1,1,1};
    // int dc[3] = {-1,0,1};

    // bool isvalid(int i,int j,int n,int m){
    //     return i>=0 && i<n && j>=0 && j<m;
    // }

    // int minFallingPathSum(vector<vector<int>>& matrix) {
    //     int n = matrix.size();
    //     int m = matrix[0].size();

    //     priority_queue<pair<int,pair<int,int>>,
    //     vector<pair<int,pair<int,int>>>,
    //     greater<pair<int,pair<int,int>>>>pq;

    //     vector<vector<int>>dist(n,vector<int>(m,1e9));

    //     for(int j = 0;j<m;j++){
    //         pq.push({matrix[0][j],{0,j}});
    //         dist[0][j] = matrix[0][j];
    //     }

    //     while(!pq.empty()){
    //         auto [cost,pos] = pq.top();
    //         auto [r,c] = pos;
    //         pq.pop();

    //         if(cost > dist[r][c]) continue;

    //         for(int i = 0;i<3;i++){
    //             int nr = r+dr[i];
    //             int nc = c+dc[i];

    //             if(isvalid(nr,nc,n,m)){
    //                 int ncost = cost + matrix[nr][nc];

    //                 if(ncost < dist[nr][nc]){
    //                     pq.push({ncost,{nr,nc}});
    //                     dist[nr][nc] = ncost;
    //                 }
    //             }
    //         }
    //     }

    //     return *min_element(dist[n-1].begin(),dist[n-1].end());
    // }
   
    int solve(int i, int j, vector<vector<int>>& matrix, int n, int m, vector<vector<int>>&dp) {
        if(j<0 || j>=m) return 1e9;
        if(i==0) return matrix[i][j];

        if(dp[i][j]!=-1) return dp[i][j];

        int ur = matrix[i][j] + solve(i-1,j+1,matrix,n,m,dp);
        int up = matrix[i][j] + solve(i-1,j,matrix,n,m,dp);
        int ul = matrix[i][j] + solve(i-1,j-1,matrix,n,m,dp);

        return dp[i][j]=min(ur,min(up,ul));
    }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>>dp(n,vector<int>(m,-1));

        int res = INT_MAX;

        // for(int i=0;i<m;i++){
        //     int val = solve(n-1,i,matrix,n,m,dp);
        //     res = min(res,val);
        // }
        
        for(int j = 0;j<m;j++)dp[0][j] = matrix[0][j];
        for(int i = 1;i<n;i++){
            for(int j = 0;j<m;j++){
                int dl = INT_MAX;
                int d = matrix[i][j] + dp[i-1][j];
                int dr = INT_MAX;
                if(j-1>=0) dr = matrix[i][j]+ dp[i-1][j-1];
                if(j+1<m) dl = matrix[i][j] +dp[i-1][j+1];
                dp[i][j] = min(d,min(dr,dl));
            }
        }
        return *min_element(dp[n-1].begin(),dp[n-1].end());
    }
     
};