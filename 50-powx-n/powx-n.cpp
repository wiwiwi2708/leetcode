class Solution {
public:
    double myPow(double x, int n) {
        long long exp = n;
        if (exp < 0) {
            exp = -exp;
        }

        long double base = x;
        long double ans = 1.0;
        while (exp > 0) {
            if (exp & 1) {
                ans *= base;
            }
            base *= base;
            exp >>= 1;
        }

        return (n < 0) ? (double)(1/ ans) : (double)ans;
    }
};
