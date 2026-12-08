class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long lsum = 0;
        long long rsum = 0;
        long long n = nums.size();
        rsum = accumulate(nums.begin(),nums.end(),0LL);
        long long ans = 1e9;
        long long idx = 1e9;
        for(int i = 0;i<n;i++){
            lsum += (long long)nums[i];
            rsum -= (long long)nums[i];
            long long avg;
            if(i==n-1) avg = lsum/n;
            else avg = abs(lsum/(i+1) - rsum/(n-(i+1)));
             if(ans>avg){
                ans = avg;
                idx= i;
             }
        }
        return (int)idx;
    }
};