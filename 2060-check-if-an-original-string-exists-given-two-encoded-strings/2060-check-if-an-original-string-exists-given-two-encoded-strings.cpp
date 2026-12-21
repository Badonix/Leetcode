class Solution {
public:
    bool isNum(char ch) {
        return ch >= '0' && ch <= '9';
    }
    bool solve(int i, int j, int diff, int n, int m, string& s1, string& s2, vector<vector<vector<int>>>& dp, int offset) {
        if (i == n && j == m) {
            return diff == 0;
        }
        if (dp[i][j][diff+offset] != -1) {
            return dp[i][j][diff+offset];
        }
        if (i < n && isNum(s1[i])) {
            int num = 0;
            int k = i;
            while (k < n && isNum(s1[k])) {
                num = (10 * num) + (s1[k] - '0');
                if (solve(k+1, j, diff + num, n, m, s1, s2, dp, offset)) {
                    return dp[i][j][diff + offset] = true;
                }
                k++;
            }
        }
        if (j < m && isNum(s2[j])) {
            int num = 0;
            int k = j;
            while (k < m && isNum(s2[k])) {
                num = (10 * num) + (s2[k] - '0');
                if (solve(i, k+1, diff - num, n, m, s1, s2, dp, offset)) {
                    return dp[i][j][diff+offset] = true;
                }
                k++;
            }
        }
        if (diff > 0) {
            if (j < m && !isNum(s2[j])) {
                return dp[i][j][diff+offset] = solve(i, j+1, diff - 1, n, m, s1, s2, dp, offset);
            }
        }
        else if (diff < 0) {
            if (i < n && !isNum(s1[i])) {
                return dp[i][j][diff+offset] = solve(i+1, j, diff + 1, n, m, s1, s2, dp, offset);
            }
        }
        else {
            if (i < n && j < m && !isNum(s1[i]) && !isNum(s2[j]) && s1[i] == s2[j]) {
                return dp[i][j][diff+offset] = solve(i+1, j+1, diff, n, m, s1, s2, dp, offset);
            }
        }
        return dp[i][j][diff+offset] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        int n = s1.length();
        int m = s2.length();
        vector dp(n+1, vector(m+1, vector<int>(2001, -1)));
        int offset = 999;
        return solve(0, 0, 0, n, m, s1, s2, dp, offset);
    }
};