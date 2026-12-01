class Solution {
public:
    long long f(long long k, long long a, long long b, long long c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        return (k / a) + (k / b) + (k / c) - (k / ab) - (k / bc) - (k / ac) +
               (k / abc);
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        int ans = -1;
        int l = 1, r = 2000000000;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (f(mid, a, b, c) >= n) {
                r = mid - 1;
                ans = mid;
            } else {
                l = mid + 1;
            }
        }

        return ans;
    }
};