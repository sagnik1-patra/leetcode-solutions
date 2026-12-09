class Solution {
public:
    int monkeyMove(int n) {

        long long mod = 1000000007;
        long long ans = 1;
        long long base = 2;

        while (n > 0) {

            if (n % 2 == 1)
                ans = (ans * base) % mod;

            base = (base * base) % mod;

            n /= 2;
        }

        return (ans - 2 + mod) % mod;
    }
};