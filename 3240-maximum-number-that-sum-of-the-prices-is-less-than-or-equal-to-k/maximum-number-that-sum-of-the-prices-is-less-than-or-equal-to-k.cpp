class Solution {
public:
    long long accumulatedPrice(long long num, int x, long long k) {
        long long total = 0;

        for (int pos = x; pos <= 60; pos += x) {

            long long half = 1LL << (pos - 1);
            long long cycle = 1LL << pos;

            // Number of complete cycles
            long long fullCycles = (num + 1) / cycle;

            // Remaining numbers outside complete cycles
            long long remaining = (num + 1) % cycle;

            // Count set bits at the current position
            total += fullCycles * half
                   + max(0LL, remaining - half);

            // Prevent integer overflow
            if (total > k)
                return k + 1;
        }

        return total;
    }

    long long findMaximumNumber(long long k, int x) {
        long long low = 0;
        long long high = 1000000000000000000LL;

        while (low < high) {
            long long mid = low + (high - low + 1) / 2;

            if (accumulatedPrice(mid, x, k) <= k) {
                low = mid;
            }
            else {
                high = mid - 1;
            }
        }

        return low;
    }
};