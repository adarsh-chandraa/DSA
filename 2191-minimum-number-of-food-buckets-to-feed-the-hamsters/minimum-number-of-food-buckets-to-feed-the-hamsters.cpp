class Solution {
public:
    int minimumBuckets(string hamsters) {
         int n = hamsters.size();
         int cnt = 0;
         for(int i = 0;i<n;i++){
              if(hamsters[i]=='H'){
                if(i+1<n && hamsters[i+1]=='.') {
                    cnt++;
                    i += 2;
                }
                else if(i-1>=0 && hamsters[i-1]=='.')cnt++;
                else return -1;
              }
         }
         return cnt;
    }
};