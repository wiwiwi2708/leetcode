class Solution {
public:
    bool judgeCircle(string moves) {
        pair<int, int> origin = {0, 0};
        for (char c : moves) {
            if (c == 'U')
                origin.second++;
            else if (c == 'D')
                origin.second--;
            else if (c == 'R')
                origin.first++;
            else
                origin.first--;
        }
        return origin.first == 0 && origin.second == 0;
    }
};