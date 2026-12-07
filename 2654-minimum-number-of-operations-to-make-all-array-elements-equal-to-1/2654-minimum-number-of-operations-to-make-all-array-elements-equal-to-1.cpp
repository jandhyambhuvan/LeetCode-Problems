class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int g = 0;
        for(int x : nums) {
            g = gcd(g,x);
        }
        if(g != 1) return -1;
        int cnt = 0;
        for(int x : nums) {
            if(x == 1) cnt++;
        }
        if(cnt > 0) return n-cnt;
        int m = n;
        for(int i = 0; i < n; i++) {
            int curr = nums[i];
            for(int j = i+1; j < n; j++) {
                curr = gcd(curr, nums[j]);
                if(curr == 1) {
                    m = min(m, j-i+1);
                    break;
                }
            }
        }
        return m+n-2;
    }
};

