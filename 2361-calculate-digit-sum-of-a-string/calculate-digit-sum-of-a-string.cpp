class Solution {
public:
    string digitSum(string s, int k) {
        string temp = s;
        while(temp.size()>k){
            int l = 0;
            int r = 0;
            string v = "";
            int sum = 0;
            while(r<temp.size()){
              sum += temp[r]-'0';
              if(r-l+1==k || r == temp.size()-1){
                v += to_string(sum);
                sum =0;
                l = r+1;
              }
              r++;
            }
            cout<<v<<" ";
            temp = v;
        }
        return temp;
    }
};