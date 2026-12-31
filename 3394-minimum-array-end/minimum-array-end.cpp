class Solution {
public:
    long long minEnd(int n, int x) {
        long long ans = x;
        long long remaining = n - 1;
        int bit = 0;

        while (remaining > 0) {
            if ((ans & (1LL << bit)) == 0) {
                if (remaining & 1) {
                    ans |= (1LL << bit);
                }

                remaining >>= 1;
            }

            bit++;
        }

        return ans;
    }
};