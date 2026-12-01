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
            // THIS REQUIRED FOR REMOVING THE DUPLICACY OTHERWISE DP MAY STORE THE DUPLICATE VALUE 
            if(dp[i]==x)a++;
            if(dp[i]==y)b++;
            if(dp[i]==z)c++;

        }
        return dp[n-1];
    }
};

//********************************SECOND SOLUTION****************************************
// USE SET TO AVOID THE DUPLICATE OCCURANCE OF THE VALUE SO THEN I REMOVE THE IF CONDITION

// class Solution {
// public:
//     int nthUglyNumber(int n) {
//         vector<int> dp(n);
//         set<long long> st;

//         st.insert(1);

//         for(int i = 0; i < n; i++) {
//             long long x = *st.begin();
//             st.erase(st.begin());

//             dp[i] = x;

//             st.insert(x * 2);
//             st.insert(x * 3);
//             st.insert(x * 5);
//         }

//         return dp[n-1];
//     }
// };