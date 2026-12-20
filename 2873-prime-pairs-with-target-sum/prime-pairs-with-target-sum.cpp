class Solution {
public:
    vector<vector<int>> findPrimePairs(int n) {
        vector<bool> isPrime(n + 1, true);
        isPrime[0] = isPrime[1] = false;

        // Sieve of Eratosthenes
        for (int i = 2; i * i <= n; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= n; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        vector<vector<int>> ans;

        // Find valid prime pairs
        for (int x = 2; x <= n / 2; x++) {
            int y = n - x;

            if (isPrime[x] && isPrime[y]) {
                ans.push_back({x, y});
            }
        }

        return ans;
    }
};