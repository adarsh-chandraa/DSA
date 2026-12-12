class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = 0;
        long long smaxi =0;
        for(auto &it:nums){
            long long val = abs(it);
            if(val>maxi) {
                smaxi = maxi;
                maxi = val;
            }
            else if(val>smaxi){
                smaxi = val;
            }
        }
        return maxi * smaxi * 100000LL;
    }
};