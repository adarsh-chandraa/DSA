class Solution {
public:
    int addDigits(int num) {
        if (num < 10)
            return num;
        int sum = num;
        long long s = 0;
        int n = 1e9;
        while (true) {
            while (sum > 0) {
                int rem = sum % 10;
                s = s + rem;
                sum = sum / 10;
            }
            if (s < 10)
                return s;
            sum = s;
            s=0;
        }
        return 0;
    }
};