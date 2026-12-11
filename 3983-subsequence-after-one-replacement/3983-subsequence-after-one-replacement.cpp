class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s.length() > t.length()) return false;
        int i = 0,j = 0,m = s.size();
        for(auto c: t){
            if(s[i] == c) i++;
            i = max(i,j+1);
            if(s[j] == c) j++;
            if(i ==m || j == m) return true;
        }
        return false;
    }
};