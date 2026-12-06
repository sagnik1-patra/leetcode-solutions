class Solution {
public:
    vector<int> productQueries(int n, vector<vector<int>>& queries) {
        const int MOD = 1e9 + 7;
        vector<int> powers;

        // Extract powers of 2 using set bits
        for (int i = 0; i < 30; i++) {
            if (n & (1 << i)) {
                powers.push_back(1 << i);
            }
        }

        int m = powers.size();

        // Precompute products for all possible ranges
        vector<vector<int>> dp(m, vector<int>(m));

        for (int i = 0; i < m; i++) {
            long long product = 1;

            for (int j = i; j < m; j++) {
                product = (product * powers[j]) % MOD;
                dp[i][j] = product;
            }
        }

        vector<int> answers;

        // Answer each query in O(1)
        for (auto& q : queries) {
            answers.push_back(dp[q[0]][q[1]]);
        }

        return answers;
    }
};