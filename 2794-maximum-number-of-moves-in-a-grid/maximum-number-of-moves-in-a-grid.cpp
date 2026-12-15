class Solution {
public:
    int maxMoves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        for (int j = n - 2; j >= 0; j--) {
            for (int i = 0; i < m; i++) {

                for (int d = -1; d <= 1; d++) {
                    int r = i + d;

                    if (r >= 0 && r < m &&
                        grid[r][j + 1] > grid[i][j]) {

                        dp[i][j] = max(dp[i][j],
                                      1 + dp[r][j + 1]);
                    }
                }
            }
        }

        int ans = 0;

        for (int i = 0; i < m; i++) {
            ans = max(ans, dp[i][0]);
        }

        return ans;
    }
};