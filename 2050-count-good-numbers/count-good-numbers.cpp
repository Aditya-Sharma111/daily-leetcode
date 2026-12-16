class Solution {
public:
    long long mod=1e9+7;
    long long pow(long long x,long long n){
        if(n==0){
            return 1;
        }
        long long h=pow(x,n/2);
        if(n%2==0){
            return (h*h)%mod;
        }
        else{
            return (h*h*x)%mod;
        }
    }
    int countGoodNumbers(long long n) {
        long long e=(n+1)/2;
        long long o=n/2;
        return (pow(5,e)*pow(4,o))%mod;
    }
};