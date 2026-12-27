class Solution {
public:
    bool isHappy(int n) {
        set<int> seen;
        while(n!=1){
            int temp = n;
            int s = 0;
            while(temp){
                int d = temp%10;
                s += (d*d);
                temp /= 10;
            }

            if(seen.count(s)!= 0) return false;
            
            seen.insert(s);
            n = s;
            
        }
        return true;
    }
};