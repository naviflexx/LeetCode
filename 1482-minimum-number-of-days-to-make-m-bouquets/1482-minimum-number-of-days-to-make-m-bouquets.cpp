#define ll long long
#define all(x) (x).begin(), (x).end()

bool check(int x, vector<int>& day, int m , int k){
    int b=0 , ct=0;
    for(int p : day){
        if(x >= p){
            if(++ct==k) {
                b++; ct=0;
            }
        } else ct=0;
    }
    return b>=m;
}

class Solution {
public:
    int minDays(vector<int>& day, int m, int k) {
        if((ll)m*k > day.size()) return -1;
        int lb =*min_element(all(day)), rb= *max_element(all(day));
        while(lb<rb){
            int mb = (lb+rb)/2;
            if(check(mb, day , m, k)){
                rb=mb;
            }
            else lb=mb+1;
        }
        return lb;
    }
};