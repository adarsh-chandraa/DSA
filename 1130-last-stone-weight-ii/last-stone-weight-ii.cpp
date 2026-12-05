
// class Solution {
// public:
//     int ans = INT_MAX;

//     void solve(int idx, vector<int>& stones, int total, int sum) {
//         if(idx < 0) {
//             ans = min(ans, abs(total - 2 * sum));
//             return;
//         }

//         int take = stones[idx] + sum;
//         int not_take = sum;

//         solve(idx-1, stones, total, take);
//         solve(idx-1, stones, total, not_take);
//     }

//     int lastStoneWeightII(vector<int>& stones) {
//         int total = accumulate(stones.begin(), stones.end(), 0);
//         solve(stones.size()-1, stones, total, 0);

//         return ans;
//     }
// };


class Solution {
public:
    int solve(int idx, vector<int>& stones, int sum, vector<vector<int>>& dp) {
        if(idx < 0 || sum == 0) return 0;

        if(dp[idx][sum] != -1) return dp[idx][sum];

        int take = 0;
        if(stones[idx] <= sum) {
            take = stones[idx] + solve(idx-1, stones, sum-stones[idx], dp);
        }

        int not_take = solve(idx-1, stones, sum, dp);

        return dp[idx][sum] = max(take, not_take);
    }

    int lastStoneWeightII(vector<int>& stones) {
        int total = accumulate(stones.begin(), stones.end(), 0);
        int n = stones.size();

        vector<vector<int>> dp(n, vector<int>(total/2 + 1, -1));

        int s = solve(n-1, stones, total/2, dp);

        return total - 2*s;
    }
};

