class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int small = nums[i];
            int large = nums[i];
            for (int j = i; j < n; j++) {
                small = min(small, nums[j]);
                large = max(large, nums[j]);
                ans += (long long)large - small;
            }
        }

        return ans;
    }
};