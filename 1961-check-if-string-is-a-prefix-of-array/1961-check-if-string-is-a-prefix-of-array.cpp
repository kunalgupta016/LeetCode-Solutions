class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for(string st:words){
            if(st.size()>s.size()-i) return false;
            for(char ch:st){
                if(ch!=s[i]) return false;
                i++;
            }
            if(i==s.size()) return true;
        }
        return false;

    }
};