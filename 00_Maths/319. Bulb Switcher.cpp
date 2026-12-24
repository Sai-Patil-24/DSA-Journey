class Solution {
public:
    int bulbSwitch(int n) {
        vector<bool> bulb(n, true);

        for (int round = 2; round <= n; round++) {
            for (int i = round - 1; i < n; i += round) {
                bulb[i] = !bulb[i];
            }
        }

        int count = 0;
        for (bool on : bulb) {
            if (on) count++;
        }
        return count;
    }
};