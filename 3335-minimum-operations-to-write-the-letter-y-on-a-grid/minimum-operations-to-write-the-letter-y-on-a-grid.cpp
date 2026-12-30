class Solution {
public:
    int minimumOperationsToWriteY(vector<vector<int>>& grid) {

        int n = grid.size();
        int mid = n / 2;

        int yFreq[3] = {0};
        int nonYFreq[3] = {0};

        int yCount = 0;
        int nonYCount = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                bool isY = 
                    (i <= mid && (i == j || i + j == n - 1))
                    || (i > mid && j == mid);

                if (isY) {
                    yFreq[grid[i][j]]++;
                    yCount++;
                } else {
                    nonYFreq[grid[i][j]]++;
                    nonYCount++;
                }
            }
        }

        int ans = INT_MAX;

        // Try all 6 possible combinations
        for (int y = 0; y < 3; y++) {
            for (int nonY = 0; nonY < 3; nonY++) {

                if (y == nonY)
                    continue;

                int operations = 
                    (yCount - yFreq[y]) +
                    (nonYCount - nonYFreq[nonY]);

                ans = min(ans, operations);
            }
        }

        return ans;
    }
};