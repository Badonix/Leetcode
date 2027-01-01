// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1;
        int r = n;
        while(l <= r){
            int mid  = l + (r - l) / 2;
            bool isBad = isBadVersion(mid);
            if(!isBad){
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        return l;
    }
};