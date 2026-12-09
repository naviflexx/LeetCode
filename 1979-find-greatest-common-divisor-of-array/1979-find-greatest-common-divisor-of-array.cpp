class Solution {
public:
    int findGCD(vector<int>& nums) {
        int n= nums.size(), mx=nums[0], mn=nums[0];
        for(int ax: nums){
            if(ax<mn) mn = ax;
            if(ax>mx) mx = ax;
        }
        return gcd(mx,mn);
        
    }
};