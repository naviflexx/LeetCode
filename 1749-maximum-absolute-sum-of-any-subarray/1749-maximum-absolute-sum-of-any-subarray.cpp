class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int ans=0, sum1=0,sum2=0, n=nums.size();
        for(int i=0; i<n; i++){
            sum1 =max(0, sum1+nums[i]);
            sum2 =min(0, sum2+nums[i]);
            ans= max({sum1, abs(sum2), ans});
        }
        return ans;
    }
};