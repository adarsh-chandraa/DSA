class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        // int temp = 1;
        // int mini = min(n*a,min(n*b,n*c));
        // while(n){
        //     if(temp%a==0 || temp%b==0 || temp%c==0) {
        //         n--;
        //     }
        //     temp++;
        // }
        // return temp-1;

        long long ab = lcm((long long)a,(long long)b);
        long long bc = lcm((long long)b,(long long)c);
        long long ac = lcm((long long)a,(long long)c);
        long long abc = lcm((long long)a,(long long)lcm((long long)b,(long long)c));

        long long l = 1;
        long long r = 2e9;

        while(l <= r) {
            long long mid = l + (r-l)/2;

            long long cnt = mid/a + mid/b + mid/c
                          - mid/ab - mid/bc - mid/ac + mid/abc;

            if(cnt >= n) r = mid-1;
            else l = mid+1;
        }

        return (int)l;
    
    }
};