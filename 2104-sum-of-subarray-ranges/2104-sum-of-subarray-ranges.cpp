class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        const int MOD = 1e9 + 7;
        int n = nums.size();
        stack<int> st;
        vector<long long> lefts(n),Rights(n),leftG(n),RightG(n);

        // previous smaller
        for(int i =0;i<n;i++){
            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
            }
            lefts[i] =(st.empty())?i+1:i-st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        // next smaller
        for(int i = n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                st.pop();
            }
            Rights[i] = (st.empty())?n-i:st.top()-i;
            st.push(i);
        }
        while (!st.empty()) st.pop();

        // previous greater
        for(int i =0;i<n;i++){
            while(!st.empty() && nums[st.top()]<nums[i]){
               st.pop();
            }
             leftG[i] = (st.empty())?i+1:i-st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for(int i = n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
            RightG[i] = (st.empty())?n-i:st.top()-i;
            st.push(i);
        }


        long long mini = 0;
        long long maxi = 0;
        for(int i = 0;i<n;i++){
            mini +=(long long)nums[i]*lefts[i]*Rights[i];
            maxi+=(long long)nums[i]*leftG[i]*RightG[i];
        }
        return maxi-mini;



    }
};