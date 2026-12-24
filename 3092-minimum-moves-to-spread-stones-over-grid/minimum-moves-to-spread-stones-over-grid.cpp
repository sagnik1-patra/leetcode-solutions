class Solution {
public:
    int minimumMoves(vector<vector<int>>& grid) {
        vector<pair<int, int>> extra, empty;

        // Identify extra stones and empty cells
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (grid[i][j] == 0) {
                    empty.push_back({i, j});
                } 
                else if (grid[i][j] > 1) {
                    for (int k = 1; k < grid[i][j]; k++) {
                        extra.push_back({i, j});
                    }
                }
            }
        }

        int n = empty.size();

        vector<int> dp(1 << n, INT_MAX);
        dp[0] = 0;

        for (int mask = 0; mask < (1 << n); mask++) {
            int i = __builtin_popcount(mask);

            if (i == n)
                continue;

            for (int j = 0; j < n; j++) {

                // Check if empty cell is already assigned
                if (mask & (1 << j))
                    continue;

                int cost = abs(extra[i].first - empty[j].first)
                         + abs(extra[i].second - empty[j].second);

                int newMask = mask | (1 << j);

                dp[newMask] = min(dp[newMask],
                                  dp[mask] + cost);
            }
        }

        return dp[(1 << n) - 1];
    }
};