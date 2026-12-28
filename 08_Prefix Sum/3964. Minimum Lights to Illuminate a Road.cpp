class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                prefix[left]++;
                prefix[right + 1]--;
            }
        }

        for (int i = 1; i < n; i++) {
            prefix[i] += prefix[i - 1];
        }

        int bulb = 0;
        int i = 0;
        while (i < n) {
            if (prefix[i] > 0) {
                i++;
            } else {
                bulb++;
                i += 3;
            }
        }
        return bulb;
    }
};