class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if (s.length() > t.length()) return false;

        int i = 0;
        int j = 0;
        bool flag = false;
        while (i < s.length() && j < t.length()) {
            if (s[i] == t[j]) i++;
            j++;
            if (i == s.length()) flag = true;
        }
        if (flag) return true;

        int n = s.length(), m = t.length();
        vector<int> pref(n, m), suff(n, -1);

        j = 0;
        for (int idx = 0; idx < n && j < m; j++) {
            if (s[idx] == t[j]) {
                pref[idx] = j;
                idx++;
            }
        }

        j = m - 1;
        for (int idx = n - 1; idx >= 0 && j >= 0; j--) {
            if (s[idx] == t[j]) {
                suff[idx] = j;
                idx--;
            }
        }

        for (int k = 0; k < n; k++) {
            int L = (k == 0) ? -1 : pref[k - 1];
            int R = (k == n - 1) ? m : suff[k + 1];
            if (L != m && R != -1 && L + 1 < R) {
                return true;
            }
        }

        return false;
    }
};


class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int a = 0, b = 0, n = s.size();

        for (char c : t) {
            if (c == s[a]) a++;
            a = max(a, b + 1);
            if (c == s[b]) b++;
            if (a == n) return true;
        }

        return false;
    }
};