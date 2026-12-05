class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char ch:s){

            if(!st.empty()){

                char f = st.top();
                st.pop();
                int diff = abs(f-ch);
                int cdiff = min(diff,26-diff);
                if(cdiff!=1){
                    st.push(f);
                    st.push(ch);
                }

            }else{

                st.push(ch);
            }

        }
        string ans = "";
while (!st.empty()) {
    ans.push_back(st.top());
    st.pop();
}
reverse(ans.begin(), ans.end());
return ans;
        return ans;
    }
};