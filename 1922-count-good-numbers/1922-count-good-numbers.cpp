class Solution {
public:
    typedef long long ll;
    const ll mod = 1e9 + 7;
    ll power(ll a, ll b) {
        ll res = 1;
        while(b > 0) {
            if(b % 2) {
                res = (res * a) % mod;
            }
            a = (a * a) % mod;
            b /= 2;
        }
        return res;
    }

    int countGoodNumbers(long long n) {
        ll e = (n+1)/2;
        ll o = n/2;
        return (power(5,e) * power(4,o)) % mod;
    }
};