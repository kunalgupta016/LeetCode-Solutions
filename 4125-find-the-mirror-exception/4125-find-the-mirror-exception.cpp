class Solution {
public:

    int reverse(int n){
        int num = 0;
        while(n!=0){
            int digit = n%10;
            num = num*10+digit;
            n = n/10;
        }
        return num;
    }

    int findMirrorException(vector<int>& nums) {
        set<int> st ;
        for(int i:nums){
            st.insert(i);
        }

        for(int i:st){
            if(st.find(reverse(i))==st.end()){
                return i;
            }
        }
        return -1;
    }
};