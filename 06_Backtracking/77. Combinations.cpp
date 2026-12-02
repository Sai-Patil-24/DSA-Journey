class Solution {
public:
    void backtrack(int start, int n, int k, vector<vector<int>>& result,
                   vector<int>& set) {
        if (set.size() == k) {
            result.push_back(set);
            return;
        }

        for (int i = start; i <= n; i++) {
            set.push_back(i);
            backtrack(i + 1, n, k, result, set);
            set.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> result;
        vector<int> set;

        backtrack(1, n, k, result, set);
        return result;
    }
};