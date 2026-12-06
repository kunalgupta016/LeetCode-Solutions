class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> arr = nums;

        while (k--) {
            vector<int> temp = arr;

            for (int i = 0; i < n; i++) {

                if (i > 0 && arr[i] > arr[i - 1]) {
                    temp[i]++;
                }

                if (i < n - 1 && arr[i] <= arr[i + 1]) {
                    temp[i]--;
                }
            }

            arr = temp;
        }

        return arr;
    }
};