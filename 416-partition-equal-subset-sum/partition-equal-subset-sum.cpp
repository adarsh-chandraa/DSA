class Solution {
public:
    bool solve(int index,int tar,vector<int>&nums){
        if(tar == 0) return true;
        if(tar<0 || index >nums.size()-1) return false;
        bool inc = solve(index+1,tar-nums[index],nums);
        bool exc = solve(index+1,tar,nums);
        return inc||exc;
    }
    bool solveMemo(int index,int tar,vector<int>&nums,vector<vector<int>>&dp){
       // if(index==0) return nums[0] == tar;
        if(tar == 0) return true;
        if(tar<0 || index <0) return false;
        if(dp[index][tar]!= -1) return dp[index][tar];
        bool inc = solveMemo(index-1,tar-nums[index],nums,dp);
        bool exc = solveMemo(index-1,tar,nums,dp);
        dp[index][tar] = inc || exc;
        return dp[index][tar];
    }
    bool canPartition(vector<int>& nums) {
        int ts = 0;
        ts = accumulate(nums.begin(),nums.end(),0);
        if(ts%2 != 0 ) return false;
        int tar = ts/2;
        //return solve(0,tar,nums);
        int n = nums.size();
        vector<vector<int>>dp(n+1,vector<int>(tar+1,-1));
        return solveMemo(n-1,tar,nums,dp);

    }
};