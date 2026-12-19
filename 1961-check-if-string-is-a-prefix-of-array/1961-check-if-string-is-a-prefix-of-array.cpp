class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string a = "";
        for (string i: words){
            a += i;
            if (s == a) return true;
            if (a.size()>s.size()) return false;
        }
        return false;
    }
};