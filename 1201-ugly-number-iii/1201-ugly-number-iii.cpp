class Solution {
public:
    long long getLCM(long long a, long long b) {
        long long g = gcd(a, b);
        if (a / g > 2000000000LL / b)
            return 2000000001LL;

        return (a / g) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long limit = 2000000000LL;

        long long ab = getLCM(a, b);
        long long bc = getLCM(b, c);
        long long ac = getLCM(a, c);
        long long abc = getLCM(ab, c);

        long long low = 1, high = limit;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long count = mid/a + mid/b + mid/c
                            - mid/ab - mid/bc - mid/ac
                            + mid/abc;

            if (count >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};