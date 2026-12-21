class Solution {
public:
    int findPeakElement(vector<int>& a) {
        int n= a.size(), l=0, r=n-1, m;
        while(l<r){
            m = (l+r)/2;
            if(a[m+1] > a[m]) l=m+1;
            else r=m;
        }
        return l;
    }
};