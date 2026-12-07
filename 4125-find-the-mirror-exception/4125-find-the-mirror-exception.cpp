class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int> st(nums.begin(), nums.end());
        for(int x : nums){
            string s = to_string(x);
            reverse(s.begin(), s.end());
            int y = stoi(s);
            if(!st.count(y)){
                return x;
            }
        }
        return -1;
    }
};