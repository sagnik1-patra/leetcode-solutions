class Solution {
public:
    long long combination(int n, int r) {
        if (r < 0 || r > n) return 0;

        r = min(r, n - r);
        long long ans = 1;

        for (int i = 1; i <= r; i++) {
            ans = ans * (n - i + 1) / i;
        }

        return ans;
    }

    int waysToReachStair(int k) {
        long long ans = 0;

        for (int j = 0; j <= 31; j++) {
            long long position = 1LL << j;

            long long down = position - k;

            if (down >= 0 && down <= j + 1) {
                ans += combination(j + 1, down);
            }
        }

        return ans;
    }
};