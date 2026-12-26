class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int, int> hash;

        for (int bulb : bulbs) {
            hash[bulb]++;
        }

        for (auto& [bulb, count] : hash) {
            if (count % 2 == 1) {
                ans.push_back(bulb);
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};