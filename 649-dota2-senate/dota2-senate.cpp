class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int> r;
        queue<int> d;

        int n = senate.size();

        for (int i = 0; i < n; i++) {
            char c = senate[i];
            if (c == 'D')
                d.push(i);
            else
                r.push(i);
        }

        while (!r.empty()  && !d.empty()) {
            int r_id = r.front();
            int d_id = d.front();
            r.pop();
            d.pop();
            if (r_id > d_id)
                d.push(d_id + n);
            else
                r.push(r_id + n);
        }

        if (!r.empty())
            return "Radiant";
        return "Dire";
    }
};