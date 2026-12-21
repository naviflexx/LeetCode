class Solution {
public:
    int singleNonDuplicate(vector<int>& a) {
        int n = a.size();
        int l=0, r= n-1, m;
        if(n==1) return a[0];
        while(l<=r){
            m = (l+r)/2;
            if(m!=0 && m!= n-1 && a[m-1] != a[m] && a[m] != a[m+1]) break;;
            if((m==0 && a[m] != a[m+1]) || m== n-1 && a[n-1] != a[n-2]) return a[m];
            // if(even) similar left then ans lies in left
            if((m-l)%2==0){
                // left means left
                if(a[m-1]==a[m]){
                    r=m-2;
                }
                else{
                    l=m+2;
                }
            }
            else{
                // left means right
                if(a[m-1]==a[m]){
                    l=m+1;
                }
                else{
                    r=m-1;
                }
            }
        }
        return a[m];
        
    }
};