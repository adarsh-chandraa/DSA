class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int>dp(n);
        dp[0] = 1;
        int a=0,b=0,c = 0;
        for(int i= 1;i<n;i++){
            int x = dp[a]*2;
            int y = dp[b]*3;
            int z = dp[c]*5;
            dp[i] = min({x,y,z});
            if(dp[i]==x)a++;
            if(dp[i]==y)b++;
            if(dp[i]==z)c++;
        }
        return dp[n-1];
    }
};