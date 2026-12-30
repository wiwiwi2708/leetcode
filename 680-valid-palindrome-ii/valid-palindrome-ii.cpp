class Solution {
public:
    bool validPalindrome(string s) {
        int l = 0;
        int r = s.size() - 1;
        bool removed = false;
        bool ans1 = true;
        while (l <= r) {
            if (s[l] != s[r]) {
                if (removed){
                    ans1 =  false;
                    break;}
                if (s[l + 1] == s[r]) {
                    l++;
                    removed = true;
                } else if (s[r - 1] == s[l]) {
                    r--;
                    removed = true;
                } else{
                    ans1 = false;
                    break;
                }
                continue;
            }
            l++;
            r--;
        }

        l = 0;
        r = s.size() - 1;
        removed = false;
        bool ans2 = true;
        while (l <= r) {
            if (s[l] != s[r]) {
                if (removed){
                    ans2 =  false;
                    break;}
                if (s[r - 1] == s[l]) {
                    r--;
                    removed = true;
                }else if (s[l + 1] == s[r]) {
                    l++;
                    removed = true;
                }  else{
                    ans2 = false;
                    break;
                }
                continue;
            }
            l++;
            r--;
        }

        return ans2 || ans1;
    }
};