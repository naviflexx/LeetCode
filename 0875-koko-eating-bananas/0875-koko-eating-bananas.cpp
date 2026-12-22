#define all(x) (x).begin(), (x).end()

bool check(int x, vector<int> piles, int h){
    long long ct=0;
    for(int i=0; i<piles.size(); ++i){
        ct+=(piles[i]+x-1)/x;
    }
    if(ct<=h) return true;
    else return false;
}

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int l = 1, r = *max_element(all(piles)),  m;
        while(r-l>1){
            m = (l+r)/2;
            if(check(m, piles, h)){
                r=m;
            } 
            else l = m+1;
        }
        return (check(l,piles,h)) ? l : r;
    }
};