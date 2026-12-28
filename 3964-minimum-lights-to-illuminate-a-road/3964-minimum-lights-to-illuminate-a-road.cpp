class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int x = lights[i];
            if (x == 0)
                continue;
            int l = max(0, i - x);
            int r = min(n - 1, i + x);
            diff[l]++;
            diff[r + 1]--;
        }
        int active = 0;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active > 0) {
                continue;
            }

            ans++;
            int pos = min(n - 1, i + 1);

            int l = max(0, pos - 1);
            int r = min(n - 1, pos + 1);
            
            diff[l]++;
            diff[r + 1]--;
            active++;
        }
        return ans;
    }
};