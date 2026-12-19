class Solution {
public:
    vector<bool> canMakePaliQueries(string s, vector<vector<int>>& queries) {
        vector<vector<int>> v(26);
        for (int i = 0; i < s.size(); i++) {
            v[s[i] - 'a'].push_back(i);
        }

        vector<bool> ans;
        ans.reserve(queries.size());

        for (const auto& q : queries) {
            int l = q[0], r = q[1], k = q[2];
            int cnt = 0;
            for (const auto& each : v) {
                int a = lower_bound(each.begin(), each.end(), l) - each.begin();
                int b = upper_bound(each.begin(), each.end(), r) - each.begin();
                cnt += (b - a) & 1;
            }
            ans.push_back((cnt / 2) <= k);
        }
        return ans;
    }
};
