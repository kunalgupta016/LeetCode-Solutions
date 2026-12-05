class Solution {
public:
    int maxPower(string s) {
        int i = 0;
        int j = 0;
        int cnt = 0;
        int n = s.size();
        while(j<n){
            
            if(s[i]!=s[j]){
                cnt = max(cnt,j-i);
                i = j;
            }
            if(j==n-1){
                cnt = max(cnt,j-i+1);
            }
            j++;


        }
        return cnt;
    }
};