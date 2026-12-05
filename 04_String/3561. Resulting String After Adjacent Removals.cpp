class Solution {
private:
    bool isConsecutive(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }

public:
    string resultingString(string s) {
        bool removed = true;

        while (removed) {
            removed = false;
            for (int i = 0; i + 1 < s.length(); i++) {
                if (isConsecutive(s[i], s[i + 1])) {
                    s.erase(i, 2);
                    removed = true;
                    break;
                }
            }
        }

        return s;
    }
};