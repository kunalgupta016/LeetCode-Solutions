class Solution {
public:
    int minimumChairs(string s) {
        int maxi = 0;
        int e = 0;
        for(char ch:s){
            if(ch=='E'){
                e++;
                maxi = max(maxi,e);
            }
            else{
                e--;
            }
        }
        return maxi;
    }
};