class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n  = nums.size();
        sort(nums.begin() , nums.end());
        return  nums[n-k];

    }
};


// Quick Select Algorithm
class Solution {
public:
    int findk(vector<int>& nums, int l, int r) {
        int p = nums[l];
        int i = l + 1;
        int j = r;

        while (i <= j) {
            if (nums[i] < p && nums[j] > p) {
                swap(nums[i], nums[j]);
                i++;
                j--;
            }
            if (nums[i] >= p)
                i++;
            if (nums[j] <= p)
                j--;
        }
        swap(nums[l], nums[j]);

        return j;
    }
    int findKthLargest(vector<int>& nums, int k) {
        int l = 0;
        int r = nums.size() - 1;
        int index = 0;
        while (true) {
            index = findk(nums, l, r);
            if (index == k - 1) {
                break;
            } else if (index > k - 1) {
                r = index -1;
            } else {
                l = index +1;
            }
        }

        return nums[index];
    }
};