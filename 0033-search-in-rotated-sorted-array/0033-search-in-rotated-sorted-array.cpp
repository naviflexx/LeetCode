class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n= nums.size();
        int check = nums[n-1];
        int l=0, r =n-1, m;
        while(l<r){
            m = (l+r)/2;
            if(nums[m] < check){
                r=m;
            }
            else l = m+1;
        }
        if(nums[0]<check) l=0;
        int lb, rb;
        if(target>check) {
            lb=0, rb=l-1;
        }
        else if(target<=check){
            lb=l; rb=n-1;
        }
        while(lb<=rb){
            int  mb = (lb+rb)/2;
            if(nums[mb]==target) return mb;
            else if(target<nums[mb]) rb=mb-1;
            else lb=mb+1;
        }
        return -1;
    }
};