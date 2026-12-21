#define ll long long
#define all(x) (x).begin() , (x).end()

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int l=0, r=n-1, m;

        while(l<=r){
            m = (l+r)/2;
            if(nums[m]==target) return true;
            if(nums[l]==nums[m] && nums[m]==nums[r]){
                l++; r--; continue;
            }
            
            if(nums[l]<=nums[m]){
                if(nums[l] <= target && target <= nums[m]){
                    r = m-1;
                }
                else l=m+1;
            }
            else {
                if(nums[m] <= target && target <= nums[r]){
                    l =m+1;
                }
                else r = m-1;
            }
        }
        return false;
    }
};
