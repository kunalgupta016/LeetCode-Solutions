class Solution {
public:

    long long power(long long b , int exp , long long mod){

        long long res = 1;
        while(exp>0){
            if(exp%2==1){
                res = (res*b)%mod;
            }
            b = (b*b)%mod;
            exp/=2;
        }
        return res;

    }

    int countValidStrings(int n, int k) {
        long long mod=  1000000007;
        long long a = power(26,k,mod);
        long long b =power(25,n-k,mod);
        return (int)((a*b)%mod);
    }
};