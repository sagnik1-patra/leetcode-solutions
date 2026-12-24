class Solution {
public:
    long long getMaxFunctionValue(vector<int>& receiver,
                                  long long k) {
        int n = receiver.size();
        const int LOG = 34;

        vector<vector<int>> jump(LOG, vector<int>(n));
        vector<vector<long long>> sum(LOG, vector<long long>(n));

        // Base case: one pass
        for (int i = 0; i < n; i++) {
            jump[0][i] = receiver[i];
            sum[0][i] = receiver[i];
        }

        // Build binary lifting tables
        for (int j = 1; j < LOG; j++) {
            for (int i = 0; i < n; i++) {
                int mid = jump[j - 1][i];

                jump[j][i] = jump[j - 1][mid];

                sum[j][i] = sum[j - 1][i] +
                            sum[j - 1][mid];
            }
        }

        long long ans = 0;

        // Try every starting player
        for (int i = 0; i < n; i++) {
            long long score = i;
            int current = i;

            for (int j = 0; j < LOG; j++) {
                if ((k >> j) & 1LL) {
                    score += sum[j][current];
                    current = jump[j][current];
                }
            }

            ans = max(ans, score);
        }

        return ans;
    }
};