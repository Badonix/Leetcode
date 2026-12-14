class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<int> prev(n), curr(n);
        int ans = 0;
        for (int i = m - 1; i >= 0; --i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 0) {
                    curr[j] = -1;
                } else if (i == m - 1 || j == 0 || j == n - 1) {
                    curr[j] = 0;
                } else {
                    curr[j] = min({prev[j - 1], prev[j], prev[j + 1]}) + 1;
                    ans += curr[j];
                }
            }
            swap(prev, curr);
        }
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 0) {
                    curr[j] = -1;
                } else if (i == 0 || j == 0 || j == n - 1) {
                    curr[j] = 0;
                } else {
                    curr[j] = min({prev[j - 1], prev[j], prev[j + 1]}) + 1;
                    ans += curr[j];
                }
            }
            swap(prev, curr);
        }
        return ans;
    }
};