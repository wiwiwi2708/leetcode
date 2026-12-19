class Solution {
public:
    bool canConstruct(string s, int k) {
        if (s.size() < k)
            return false;
            
        vector<int> v(26, 0);
        for (const char& c : s)
            v[c - 'a']++;

        int cnt = 0;
        for (const int& i : v)
            cnt += (i & 1);

        return cnt <= k;
    }
};