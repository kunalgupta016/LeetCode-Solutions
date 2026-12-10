class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n = nums.size();
        for(int i  = 0;i<n;i++){
            mp[nums[i]] = i;
        }
        for(auto &i:operations){
            int num =i[0];
            int updated = i[1];
            int idx = mp[num];
            nums[idx] = updated;
            mp[updated] = idx;
            mp.erase(num);

        }

        return nums;
    }
};