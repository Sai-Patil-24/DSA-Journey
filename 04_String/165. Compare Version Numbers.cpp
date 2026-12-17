class Solution {
public:
    int compareVersion(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();
        int i = 0, j = 0;
        while(i < n or j < m){
        int num1 = 0;
        int num2 = 0;
        while(i < n and s1[i] != '.'){
            num1 = num1*10 + (s1[i] - '0');
            i++;
        }
        while(j < m and s2[j] != '.'){
            num2 = num2*10 + (s2[j] - '0');
            j++;
        }
        if(num1 > num2) return 1;
        if(num1 < num2) return -1;
        if(i < n) i++;
        if(j < m) j++;
        }
        return 0;
    }
};