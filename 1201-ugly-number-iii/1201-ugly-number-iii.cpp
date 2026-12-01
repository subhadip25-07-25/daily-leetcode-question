#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long lcm(long long a, long long b) {
        return a / gcd(a, b) * b;
    }

    long long countUntil(long long mid, long long a, long long b, long long c) {
        long long ab = lcm(a, b);
        long long ac = lcm(a, c);
        long long bc = lcm(b, c);
        long long abc = lcm(ab, c);

        return mid / a + mid / b + mid / c
             - mid / ab - mid / ac - mid / bc
             + mid / abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1, high = 2e9;
        while (low < high) {
            long long mid = low + (high - low) / 2;
            if (countUntil(mid, a, b, c) >= n) high = mid;
            else low = mid + 1;
        }
        return static_cast<int>(low);
    }
};