class Solution {
public:
    int digitSum(long long n) {
        int sum = 0;

        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }

        return sum;
    }

    long long makeIntegerBeautiful(long long n, int target) {
        long long original = n;
        long long base = 10;

        while (digitSum(n) > target) {
            n += (base - n % base) % base;
            base *= 10;
        }

        return n - original;
    }
};