class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> hash;
        for (auto& s : arr) {
            hash[s]++;
        }

        int i = 0;
        while (k != 0 && i < arr.size()) {
            if (hash[arr[i]] == 1) {
                k--;
            }
            if (k == 0) {
                return arr[i];
            }
            i++;
        }

        return "";
    }
};