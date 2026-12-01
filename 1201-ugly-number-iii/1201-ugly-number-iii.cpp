class Solution {
public:
    const long long MAX = 2*1e9;
    int lcm(int a, int b) {
        int x = gcd(a,b);
        if (a / x > MAX / b) {
            return MAX + 1;
        }
        return a /x *b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        int lcm_ab = lcm(a,b);
        int lcm_bc = lcm(b,c);
        int lcm_ca = lcm(c,a);
        int lcm_abc = lcm(lcm_ab,c);
        int low = 1;
        int high = MAX;
        while (low < high) {
            long long mid = low + (high - low)/2;
            long long cnt = mid/a + mid/b + mid/c - mid/lcm_ab - mid/lcm_bc - mid/lcm_ca + mid/lcm_abc;
            if (cnt < n) {
                low = mid+1;
            }
            else high = mid;
        }
        return low;
    }
};