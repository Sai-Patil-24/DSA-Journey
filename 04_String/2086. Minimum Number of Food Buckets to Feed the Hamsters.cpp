
class Solution {
public:
    int minimumBuckets(string s) {
        
        int j = 0;
        int count = 0;

        while (j < s.length()) {

            if (s[j] == 'H') {

                // Already fed
                if (j > 0 && s[j-1] == 'B') {
                    j++;
                    continue;
                }

                if (j+1 < s.length() && s[j+1] == '.') {
                    s[j+1] = 'B';
                    count++;
                }
                else if (j-1 >= 0 && s[j-1] == '.') {
                    s[j-1] = 'B';
                    count++;
                }
                else {
                    return -1;
                }
            }

            j++;
        }

        return count;
    }
};
