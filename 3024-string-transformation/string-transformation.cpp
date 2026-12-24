class Solution {
public:
    using ll = long long;
    using Matrix = vector<vector<ll>>;

    const ll MOD = 1000000007;

    // Multiply two 2 x 2 matrices
    Matrix multiply(const Matrix& A, const Matrix& B) {
        Matrix C(2, vector<ll>(2, 0));

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                for (int p = 0; p < 2; p++) {
                    C[i][j] = (C[i][j] +
                               A[i][p] * B[p][j]) % MOD;
                }
            }
        }

        return C;
    }

    // Binary matrix exponentiation
    Matrix power(Matrix A, ll k) {
        Matrix res = {{1, 0}, {0, 1}};

        while (k > 0) {
            if (k & 1)
                res = multiply(res, A);

            A = multiply(A, A);
            k >>= 1;
        }

        return res;
    }

    // Count rotations of s that match t using KMP
    int countMatches(string& s, string& t) {
        int n = s.size();

        string text = s + s.substr(0, n - 1);
        vector<int> lps(n, 0);

        // Construct LPS array
        for (int i = 1, j = 0; i < n; i++) {
            while (j > 0 && t[i] != t[j])
                j = lps[j - 1];

            if (t[i] == t[j])
                j++;

            lps[i] = j;
        }

        int count = 0;

        // KMP pattern matching
        for (int i = 0, j = 0; i < text.size(); i++) {
            while (j > 0 && text[i] != t[j])
                j = lps[j - 1];

            if (text[i] == t[j])
                j++;

            if (j == n) {
                count++;
                j = lps[j - 1];
            }
        }

        return count;
    }

    int numberOfWays(string s, string t, long long k) {
        ll n = s.size();

        ll matches = countMatches(s, t);

        if (matches == 0)
            return 0;

        Matrix transition = {
            {0, n - 1},
            {1, n - 2}
        };

        Matrix result = power(transition, k);

        ll same = result[0][0];
        ll different = result[1][0];

        if (s == t) {
            return (same +
                   (matches - 1) * different) % MOD;
        }

        return (matches * different) % MOD;
    }
};