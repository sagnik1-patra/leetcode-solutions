class Solution {
public:
    int minimumOperations(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<int> dp(10, 0);

        for (int j = 0; j < n; j++) {
            vector<int> freq(10, 0);

            // Count frequency of each digit in current column
            for (int i = 0; i < m; i++) {
                freq[grid[i][j]]++;
            }

            vector<int> nextDP(10, INT_MAX);

            for (int curr = 0; curr < 10; curr++) {
                int cost = m - freq[curr];

                for (int prev = 0; prev < 10; prev++) {
                    if (curr != prev) {
                        nextDP[curr] = min(
                            nextDP[curr],
                            dp[prev] + cost
                        );
                    }
                }
            }

            dp = move(nextDP);
        }

        return *min_element(dp.begin(), dp.end());
    }
};