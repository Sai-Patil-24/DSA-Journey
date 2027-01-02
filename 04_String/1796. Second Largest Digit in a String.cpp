// Brute force approach 
// Space Complexity: O(n) where n is the length of the string
// Time Complexity: O(n) where n is the length of the string
class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums;
        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                nums.push_back(s[i]-'0');
            }
        }
        if(nums.size()<2) return -1;
        int firstM = -1;
        int secM = -1;

        for (int i : nums) {
            if (i > firstM) {
                secM = firstM;
                firstM = i;
            } else if (i < firstM && i > secM) {
                secM = i;
            }
        }

        return secM;
    }
};

// Better approach
// Space Complexity: O(1)
// Time Complexity: O(n) where n is the length of the string
class Solution {
public:
    int secondHighest(string s) {
        int firstM = -1;
        int secM = -1;
        for (char i : s) {

            if (isdigit(i)) {
                char c = i - '0';

                if (c > firstM) {
                    secM = firstM;
                    firstM = c;
                } else if (c < firstM && c > secM) {
                    secM = c;
                }
            }
        }

        return secM;
    }
};