class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (auto& e : edges) {
            prereq[e[1]] |= (1 << e[0]); 
        }

        vector<int> dp((1 << n), -1);
        dp[0] = 0;

        for (int mask = 0; mask < (1 << n); mask++) {
            if (dp[mask] == -1) continue;
            
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) continue;
                if ((prereq[i] & mask) == prereq[i]) {
                    int newmask = mask | (1 << i);
                    int cnt = __builtin_popcount(newmask);
                    dp[newmask] = max(dp[newmask], dp[mask] + cnt * score[i]);
                }
            }
        }
        return dp[(1 << n) - 1];
    }
};