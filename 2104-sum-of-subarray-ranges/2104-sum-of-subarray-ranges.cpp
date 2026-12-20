class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n= nums.size();
        long long ans=0;
        int mx, min;
        for(int i=0; i<n; i++){
            mx = min = nums[i];
            for(int j=i; j<n; j++){
                if(nums[j] > mx) mx= nums[j];
                if(nums[j] < min) min= nums[j];
                ans += mx - min;
            }
        }
        return ans;
    }
};