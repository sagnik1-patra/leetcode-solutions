class Solution {
public:
    int maxScore(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int ans = INT_MIN;

        vector<vector<int>> dp(m, vector<int>(n, INT_MAX));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int minPrev = INT_MAX;

                if (i > 0) {
                    minPrev = min(minPrev, dp[i - 1][j]);
                }

                if (j > 0) {
                    minPrev = min(minPrev, dp[i][j - 1]);
                }

                if (minPrev != INT_MAX) {
                    ans = max(ans, grid[i][j] - minPrev);
                }

                dp[i][j] = min(grid[i][j], minPrev);
            }
        }

        return ans;
    }
};