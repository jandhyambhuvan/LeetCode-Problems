class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        ll sum1 = 0;
        for(int i = 0; i < n; i++) {
            sum1 += nums[i];
        }
        ll sum2 = 0, ans_diff = LLONG_MAX, ans = 0;
        for(int i = 0; i < n; i++) {
            sum2 += nums[i];
            sum1 -= nums[i];
            ll a = (i == n-1) ? 0 : sum1/(n-i-1), b = sum2/(i+1);
            ll diff = abs(a-b);
            if(diff < ans_diff) {
                ans_diff = diff;
                ans = i;
            }
        }
        return ans;
    }
};