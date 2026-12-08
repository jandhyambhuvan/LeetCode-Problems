class Solution {
public:
    typedef long long ll;
    int smallestRepunitDivByK(int k) {
        if(k == 1) {
            return 1;
        }
        if(k % 2 == 0 || k % 5 == 0) {
            return -1;
        }
        ll ans = 0;
        for(int i = 1; i < k+1; i++) {
            ans = (ans * 10 + 1) % k;
            if(ans == 0) {
                return i;
            }
        }
        return -1;
    }
};