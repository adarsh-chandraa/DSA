class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        //vector<int>ans = nums;
        unordered_map<int,int>mp;
        for(int i = 0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto it:operations){
            int val = it[0];
            int idx = mp[val];
            nums[idx]  = it[1];
            mp.erase(val); // if we rase the key then it will erase the value as well 
            mp[it[1]] = idx;
        }
        for(auto it:mp){
            cout<<it.first<<"->"<<it.second<<"\n";
        }
       return nums;
    }
};