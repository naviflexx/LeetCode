class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n==1 && hamsters[0]=='.') return 0;
        else if(n==1 && hamsters[0]=='H') return -1;
        if(hamsters[0]=='H' && hamsters[1] =='H') return -1;
        if(hamsters[n-1]=='H' && hamsters[n-2]=='H') return -1;
        size_t pos = hamsters.find("HHH");
        if (pos != string::npos) {
            return -1;
        }   
        int h =0, ct=0;
        for(char x : hamsters) {
            if(x =='H') h++;
        }
        for(int i=0; i<n-2; ){
            if(hamsters[i]=='H' && hamsters[i+1]=='.' && hamsters[i+2] =='H') {
                ct++; i+=3;
            } else i++;
        }
        int ans = ct + (h-2*ct);
        return ans;

    }
};