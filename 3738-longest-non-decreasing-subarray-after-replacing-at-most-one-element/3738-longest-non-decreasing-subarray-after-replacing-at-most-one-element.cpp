class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;
        vector<int> pref(n, 1), suff(n, 1);
        for (int i = 1; i < n; ++i) {
            if (nums[i - 1] <= nums[i]) {
                pref[i] = pref[i - 1] + 1;
            }
        }
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                suff[i] = suff[i + 1] + 1;
            }
        }
        int ans = *max_element(pref.begin(), pref.end());
        for (int i = 0; i < n; ++i) {
            int left = (i > 0) ? pref[i - 1] : 0;
            int right = (i + 1 < n) ? suff[i + 1] : 0;
            if (i > 0 && i + 1 < n && nums[i - 1] > nums[i + 1]) {
                ans = max({ans, left + 1, right + 1});
            } else {
                ans = max(ans, left + right + 1);
            }
        }
        return min(n, ans);
    }
};