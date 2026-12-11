// class Solution {
// public:
//     bool solve(vector<vector<vector<int>>>&dp,int i,int j,int u,string &s,string &t){
//         if(i== s.size()) return true;
//         if(j == t.size()) return false;
//         if(dp[i][j][u]!=-1) return dp[i][j][u];
//         bool ans = false;
//         bool ans2 = 0;
//         ans = solve(dp,i,j+1,u,s,t);
//         if(s[i]==t[j]) ans = solve(dp,i+1,j+1,u,s,t);
//         char ch ;
//         if(s[i]=='z')ch = 'a';
//         else ch = s[i]+1;
//         if(!u && ch==t[j]) ans = solve(dp,i+1,j+1,1,s,t);
//         return dp[i][j][u] = ans;
//     }
//     bool canMakeSubsequence(string s, string t) {
//         int m = t.size();
//         int n = s.size();
//         // vector<vector<int>>memo(n,vector<int>(m,-1));
//         vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(m+1,vector<int>(2,-1)));
//         return solve(dp,0,0,0,s,t);

//         int i = 0;
//         int j = 0;
//         while(i<n && j<m){
//             if(s[i] == t[j]){
//                 i++;
//                 j++;
                
//             }
//             else {
//                 char ch = (s[i]=='z')?'a':s[i]+1;
//                 if(ch == t[j]){
//                     i++;
//                     j++;
//                 }
//                 else{
//                     i++;
//                 }
//             }
//         }
//         return j==m;
//     }
// };

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) {
            return false;
        }

        int a = -1;
        int b = -1;

        for (char ch : s) {
            while (b + 1 < m && t[b + 1] != ch) {
                b++;
            }
            b = min(a + 1, b + 1);

            while (a + 1 < m && t[a + 1] != ch) {
                a++;
            }
            a++;

            if (b >= m) {
                return false;
            }
        }

        return true;
    }
};