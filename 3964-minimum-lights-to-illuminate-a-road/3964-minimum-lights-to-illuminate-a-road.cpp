class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                diff[max(0, i - v)]++;
                diff[min(n - 1, i + v) + 1]--;
            }
        }

        vector<bool> lit(n);
        int run = 0;
        for (int i = 0; i < n; i++) {
            run += diff[i];
            lit[i] = run > 0;
        }

        int count = 0;
        for (int i = 0; i < n; ) {
            if (lit[i]) {
                i++;
            } else {
                count++;
                i += 3;
            }
        }

        return count;
    }
};