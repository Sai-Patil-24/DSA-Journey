class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string pref="";
        for(const string& word: words)
        {
            pref+=word;
            if(s==pref) return  true;

            if (pref.length() > s.length()) {
                return false;
            }
        }

        return false;
    }
};