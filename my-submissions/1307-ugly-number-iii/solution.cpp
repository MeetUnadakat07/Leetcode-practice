class Solution {
public:
    long long LCM(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    long long countUglyNumbers(long long n, int a, int b, int c) {
        long long count = n / a + n / b + n / c - n / LCM(a, b) - n / LCM(a, c) - n / LCM(b, c) + n / LCM(a, LCM(b, c));
        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long st = 0, end = 2e9;
        long long ans = 0;

        while(st <= end) {
            long long mid = st + (end - st) / 2;

            if(countUglyNumbers(mid, a, b, c) >= n) {
                ans = mid;
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }
        return ans;
    }
};
