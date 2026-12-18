
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> s(n + 1, 0), c(n + 1, 0);
        for (int i = 0; i < n; i++) {
            s[i + 1] = s[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                long long curr = s[j + 1] * (c[j + 1] - c[i])
                               + 1LL * k * (c[n] - c[i])
                               + dp[j + 1];
                dp[i] = min(dp[i], curr);
            }
        }
        return dp[0];
    }
};