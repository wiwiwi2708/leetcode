class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string a = "";
        for (const auto& w : words) {
            a += w;
            if (a == s)
                return true;
        }
        return false;
    }
};