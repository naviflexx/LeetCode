class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> sum(n+1);
        sum[0]=0;
        for(int i=1; i<=n; i++){
            sum[i] = sum[i-1] + nums[i-1];
        }
        long long ans = INT_MAX, k=0;
        for(int i=1; i<=n; i++){
            int d=1;
            if(i==n) d=1;
            else d=n-i;
            long long a = abs(sum[i]/i -  (sum[n] - sum[i])/d);
            if(a<ans) k=i-1;
            ans = min(ans , a);
        }
        return k;
    }
};