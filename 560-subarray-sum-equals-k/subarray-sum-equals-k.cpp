class Solution {
public:
  // this works when number is +ve 
   int solve(vector<int>&nums,int k){
    int l = 0;
    int r = 0;
    int sum = 0;
    int count = 0;
    while(r<nums.size()){
       sum = sum+nums[r];
       while(sum >k ){
        sum = sum - nums[l];
        l++;
       }
       if(sum <=k) count = count + (r-l+1);
       r++;
    }
    return count;
   }
    int subarraySum(vector<int>& nums, int k) {
        // int sum = 0;
        // int count =0;
        // for(int i=0;i<nums.size();i++){
        //    // sum = nums[i];
        //     for(int j=i;j<nums.size();j++){
        //         sum = sum + nums[j];
        //         if(sum==k) count++;
        //     }
        //     //if(sum==k) count++;
        //     sum = 0; 
        // }
        // // int s = 0;
        // // int e = nums.size()-1;
        // // int m=0;
        // // while(s<=e){
        // //      sum = sum + nums[m];
        // //      m++;
        // //     if(sum==k){
        // //         count++;
        // //         s++;
        // //         m = s;
        // //     }
        // // }
        // return count;

        // return solve(nums,k)-solve(nums,k-1);

        int pre = 0;
        unordered_map<int,int>mp;
        mp[0]=1;
        int ans = 0;
        for(auto &it:nums){
            pre = pre + it;
            if(mp.find(pre-k)!= mp.end()) ans += mp[pre-k];
            mp[pre]++;
        }
        return ans;

    }
};