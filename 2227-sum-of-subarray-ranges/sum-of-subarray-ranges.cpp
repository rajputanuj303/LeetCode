class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        for (int i = 0; i < nums.size(); i++) {
            long long lo = LLONG_MAX, hi = LLONG_MIN;
            for (int j = i; j<nums.size(); j++) {
                lo = min(lo, 1LL*nums[j]);
                hi = max(hi, 1LL*nums[j]);
                ans += hi - lo;
            }
        }

        return ans;
    }
};