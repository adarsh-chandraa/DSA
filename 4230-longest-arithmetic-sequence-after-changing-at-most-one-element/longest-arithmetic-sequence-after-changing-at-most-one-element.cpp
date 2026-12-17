// class Solution {
// public:
//     int longestArithmetic(vector<int>& nums) {
//         int l = 0;
//         int r = 1;
//        long long d = (long long)nums[1]-nums[0];
//         int diff = 0;
//         int ans = 2;
//         int n = nums.size();
//         while(r < nums.size()){
//             if((long long)nums[r]-nums[r-1]!= d)diff++;
//             while(diff > 1){
//                 if(l+1 < nums.size()) {
//                     if((long long)nums[l+1]-nums[l]!= d) diff--;
//                 }
//                 l++;
//                 if(l+1 < n){
//                     d = (long long)nums[l+1]- nums[l];
//                 }
//             }
//             ans = max(ans,r-l+1);
//             r++;
//         }
//         return ans;
//         // int n = nums.size();
        
//         // vector<int>d(n-1);
//         // for(int i = 0;i<nums.size()-1;i++){
//         //     d[i] = nums[i+1]-nums[i];
//         // }
//         // int ans = 2;
//         // int s = 1;
//         // for(int i = 1;i<d.size();i++){
//         //     if(d[i] == d[i-1]) s++;
//         //     else s = 1;
//         //     ans = max(ans,s+1);
//         // }
//         // return min(n,ans+1);

//         // int ans = 2;
//         // int k = 2;
//         // int c = 2;
//         // long long diff = (long long )nums[1]-nums[0];
//         // for(int i = 2;i<nums.size();i++){
//         //     long long d = (long long) nums[i]-nums[i-1];
//         //     if(d == diff ){
//         //         k++;
//         //         c++;
//         //     }
//         //     else {
//         //         c  = k+1;
//         //         k=2;
//         //         diff = d;
//         //     }
//         //     ans = max(ans,c);
//         // }
//         // return ans;
//     }
// };

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        // pre[i][0]: length, pre[i][1]: common difference
        auto pre = make_unique<array<int, 2>[]>(n);
        auto suf = make_unique<array<int, 2>[]>(n);

        pre[0] = {1, 0};
        int ans = 1;

        for (int i = 1; i < n; i++) {
            int d = nums[i] - nums[i - 1];

            if (i > 1 && pre[i - 1][1] == d) {
                pre[i] = {pre[i - 1][0] + 1, d};
            } else {
                pre[i] = {2, d};
            }

            ans = max(ans, pre[i][0]);
        }

        if (ans == n) return n;

        ans++;

        suf[n - 1] = {1, 0};

        for (int i = n - 2; i >= 0; i--) {
            int d = nums[i + 1] - nums[i];

            if (i < n - 2 && suf[i + 1][1] == d) {
                suf[i] = {suf[i + 1][0] + 1, d};
            } else {
                suf[i] = {2, d};
            }
        }

        for (int i = 1; i < n - 1; i++) {
            int d = nums[i + 1] - nums[i - 1];

            if (d % 2 != 0) continue;

            int diff = d / 2;

            if (pre[i - 1][1] == diff) {
                ans = max(ans, pre[i - 1][0] + 2);
            }

            if (suf[i + 1][1] == diff) {
                ans = max(ans, suf[i + 1][0] + 2);
            }

            if (pre[i - 1][1] == diff && suf[i + 1][1] == diff) {
                ans = max(ans, pre[i - 1][0] + suf[i + 1][0] + 1);
            }
        }

        return ans;
    }
};