class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(land[i][j]==1 && (j==0 ||land[i][j-1]==0) && (i==0 || land[i-1][j]==0)){
                    int bottom = i;
                    int right = j;
                    while(bottom+1<n && land[bottom+1][j]==1){
                        bottom++;
                    }
                    while(right+1<m && land[i][right+1]==1)
                    {
                        right++;
                    }
                    vector<int> val;
                    val.push_back(i);
                    val.push_back(j);
                    val.push_back(bottom);
                    val.push_back(right);
                    ans.push_back(val);
                }
            }

        }
        return ans;
    }
};