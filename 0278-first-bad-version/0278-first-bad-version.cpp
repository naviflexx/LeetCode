// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long l=1, r=n, m;
        while(l<r){
            m = (l+r)/2;
            if(isBadVersion(m)){
                r=m;
            }
            else {
                l=m+1;
            }
        }
        return l;
    }
};