class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int> st;
        for(int i=0; i<nums.size(); i++){
            st.insert(nums[i]);
        }
        vector<int> ans(st.begin(), st.end());
        reverse(ans.begin(), ans.end());
        if(ans.size()<3) return ans[0];
        else return ans[2];
    }
};