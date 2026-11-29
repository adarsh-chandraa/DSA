class Solution {
    private:
    // int solveMemo(vector<vector<int>>& triangle,int r,int pos,vector<vector<int>>&dp){
    //     if(r >= triangle.size()) return 0;
    //     if(dp[r][pos]!=-1) return dp[r][pos];
    //      int case1  = triangle[r][pos]+solveMemo(triangle,r+1,pos,dp);
    //      int case2 = triangle[r][pos]+solveMemo(triangle,r+1,pos+1,dp);
    //      return dp[r][pos]=min(case1,case2);
    // }
    int solve(vector<vector<int>>&tri){
        int n = tri.size();
        vector<vector<int>>dp(n,vector<int>(n,0));
        for(int i= 0;i<n;i++){
            dp[n-1][i] = tri[n-1][i];
        }
        for(int i = n-2;i>=0;i--){
            for(int c = 0;c<=i;c++){
                dp[i][c] = tri[i][c] + min(dp[i+1][c],dp[i+1][c+1]);
            }
        }
        return dp[0][0];
    }
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        // int sum = triangle[0][0]; 
        // int t = 0;  
        int n = triangle.size(); 
          
        // for (int i = 1; i < n; i++) {
        //     int m = triangle[i].size();
        //     int temp1 ,temp2;
        //        if(t+1 <m)temp1 = sum + triangle[i][t+1];
        //                  temp2 = sum + triangle[i][t];
        //     if ((t+1 < m )&& (triangle[i][t+1]<triangle[i][t]) && (temp1<temp2)) {
        //         t = t + 1; 
        //     }
        //     //else t= t;
            
        //     sum += triangle[i][t]; 
        // }
        // return sum;
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        //return solveMemo(triangle,0,0,dp);
        return solve(triangle);
    }
};
