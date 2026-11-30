class Solution {
public:
    void subset(vector<int>& nums, int max, int currMax, int i, int& count) {
        if (currMax == max) {
            count++;
        }
        for (int j = i; j < nums.size(); j++) {
            subset(nums, max, currMax | nums[j],j + 1, count);
        }
    }
    int countMaxOrSubsets(vector<int>& nums) {

        int maxor=0;
        for(int i : nums)
        {
            maxor|=i;
        }
        int count =0;
        subset(nums , maxor ,0 ,0,count);
        return count;
    }
};