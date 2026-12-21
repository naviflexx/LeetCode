#define ll long long
#define all(x) (x).begin() , (x).end()

int dsum(int x){
    int s =0;
    while(x>0){
        s+= x%10;
        x/=10;
    }
    return s;
}

class Solution {
public:
    long long countPairs(vector<int>& a, int d) {
        map <int, int> mp;
        int n = a.size();
        long long ans=0;
        for(int i=d; i<n; i++){
            mp[dsum(a[i-d])]++;
            ans += mp[dsum(a[i])];
        }
        
        return ans;
    }
};