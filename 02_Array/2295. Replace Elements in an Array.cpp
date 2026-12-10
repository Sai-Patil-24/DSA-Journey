class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        for (int i = 0; i < operations.size(); i++) {
            if (find(nums.begin(), nums.end(), operations[i][0]) != nums.end()) {
                replace(nums.begin(), nums.end(), operations[i][0], operations[i][1]);
            }
        }

        return nums;
    }
};