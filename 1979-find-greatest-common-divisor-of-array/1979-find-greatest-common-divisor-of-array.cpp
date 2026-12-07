class Solution {
public:
    int findGCD(vector<int>& nums) {
        int n = nums.size();
        int mn, mx;
        mn = mx = nums[0];
        for(int i = 0; i < n; i++) {
            if(mn > nums[i]) mn = nums[i];
            if(mx < nums[i]) mx = nums[i]; 
        }   
        return gcd(mn, mx);
    }
};