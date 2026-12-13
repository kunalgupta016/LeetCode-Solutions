class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long sum = accumulate(shifts.begin(), shifts.end(), 0LL);
        
        for (int i = 0; i < s.size(); i++) {
            int temp = sum % 26;
            s[i] = 'a' + (s[i] - 'a' + temp) % 26;
            sum -= shifts[i];
        }
        
        return s;
    }
};
