class Solution {
public:
    string resultingString(string s) {
        string ans;
        for(char ax : s){
            if( !ans.empty()){
                if(((abs(ax-ans.back())+26)%26==1) || ((abs(ax-ans.back())+26)%26==25)){
                    ans.pop_back();
                }
                else{
                    ans += ax;
                }
            }
            else ans+= ax;
        }
        return ans;
    }
};