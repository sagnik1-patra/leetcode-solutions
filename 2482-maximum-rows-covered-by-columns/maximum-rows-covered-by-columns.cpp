class Solution {
public:
    int maximumRows(vector<vector<int>>& matrix, int numSelect) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<int> rowMask(m, 0);

        // Convert each row into a bitmask
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == 1) {
                    rowMask[i] |= (1 << j);
                }
            }
        }

        int ans = 0;

        // Enumerate all possible column selections
        for (int mask = 0; mask < (1 << n); mask++) {

            // Select exactly numSelect columns
            if (__builtin_popcount(mask) != numSelect)
                continue;

            int covered = 0;

            for (int row : rowMask) {
                if ((row & mask) == row) {
                    covered++;
                }
            }

            ans = max(ans, covered);
        }

        return ans;
    }
};