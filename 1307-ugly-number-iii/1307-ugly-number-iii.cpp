class Solution {
public:
    long long gcdll(long long a, long long b) {
        return b == 0 ? a : gcdll(b, a % b);
    }

    long long lcmll(long long a, long long b) {
        return a / gcdll(a, b) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcmll(a, b);
        long long ac = lcmll(a, c);
        long long bc = lcmll(b, c);
        long long abc = lcmll(ab, c);

        long long left = 1, right = 2e18;

        while (left < right) {
            long long mid = left + (right - left) / 2;

            long long cnt =
                mid / a +
                mid / b +
                mid / c -
                mid / ab -
                mid / ac -
                mid / bc +
                mid / abc;

            if (cnt >= n)
                right = mid;
            else
                left = mid + 1;
        }

        return (int)left;
    }
};