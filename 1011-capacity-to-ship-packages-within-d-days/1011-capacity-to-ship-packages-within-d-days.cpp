#define all(x) (x).begin(), (x).end()
bool check(int x, int sum , vector<int> w, int d){
    int i=0, s=0, k=0;
    for(i=0; i<w.size(); i++){
        if((s+w[i])>x){
            d--; s=w[i];
            if(d==0) break;
        }
        else s += w[i];
        k+=w[i];
    }
    if(k==sum) return true;
    else return false;
}
class Solution {
public:
    int shipWithinDays(vector<int>& w, int d) {
        int n= w.size();
        int sum = accumulate(all(w), 0);
        int l= *max_element(all(w)); 
        int r=sum, m;

        while(r-l>1){
            m = (l+r)/2;
            if(check(m, sum , w, d)){
                r=m;
            }
            else l=m;
        }
        if(check(l, sum, w, d)) return l;
        else return r;
    }
};