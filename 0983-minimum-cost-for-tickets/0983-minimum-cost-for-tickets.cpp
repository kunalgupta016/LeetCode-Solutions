class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int maxi = *max_element(days.begin(),days.end());
        unordered_set<int> st(days.begin(),days.end());
        vector<int> dp(maxi+1,0);
        for(int i = 1;i<=maxi;i++){

            if(st.find(i)==st.end()){
                dp[i]  = dp[i-1];
            }else{
                dp[i]= min({
                    dp[i-1]+costs[0],
                    dp[max(0,i-7)]+costs[1],
                    dp[max(0,i-30)]+costs[2]
                });
            }

        }
        return dp[maxi];
    }
};