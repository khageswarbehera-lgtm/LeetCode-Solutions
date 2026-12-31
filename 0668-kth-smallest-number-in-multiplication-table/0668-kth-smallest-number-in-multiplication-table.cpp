class Solution {
public:
    long long countLessEqual(int m,int n,long long x) {
        long long count = 0;

        for (int row = 1; row <= m; row++) {

            count += min((long long)n,x / row );
        }

        return count;
    }

    int findKthNumber(int m,int n,int k) {
        long long left = 1;
        long long right = 1LL * m * n;

        while (left < right) {

            long long mid =
                left + (right - left) / 2;

            if (countLessEqual(m, n, mid) >= k)
                right = mid;
            else
                left = mid + 1;
        }

        return (int)left;
    }
};