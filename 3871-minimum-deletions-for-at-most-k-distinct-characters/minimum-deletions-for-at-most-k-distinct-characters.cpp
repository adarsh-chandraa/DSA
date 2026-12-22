class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>ans(26,0);
        for(int i=0;i<s.size();i++){
            int v = s[i]-'a';
            ans[v] ++; 
        }
        int res =0;
        int real=0;
        for(int i = 0;i<26;i++){
            if(ans[i]>0) real++;
        }
        int h = 0;
        if(real <= k) return  0;
        real =  real - k;
        sort(ans.begin(),ans.end());
        for(int i = 0;i<26;i++){
           if(ans[i]!=0) {
               res = res + ans[i];
               h++;
               if(h==real) break;
           }
        }
        return res;

    }
};