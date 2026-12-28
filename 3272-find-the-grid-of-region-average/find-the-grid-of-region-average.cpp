class Solution {
public:
    vector<vector<int>> resultGrid(vector<vector<int>>& image,
                                   int threshold) {
        int m = image.size();
        int n = image[0].size();

        vector<vector<int>> sum(m, vector<int>(n, 0));
        vector<vector<int>> count(m, vector<int>(n, 0));

        // Traverse every possible 3 x 3 region
        for (int i = 0; i <= m - 3; i++) {
            for (int j = 0; j <= n - 3; j++) {

                bool valid = true;
                int total = 0;

                // Check adjacent pixels within the region
                for (int r = i; r < i + 3; r++) {
                    for (int c = j; c < j + 3; c++) {

                        total += image[r][c];

                        // Check horizontal adjacency
                        if (c < j + 2 &&
                            abs(image[r][c] - image[r][c + 1])
                            > threshold) {
                            valid = false;
                        }

                        // Check vertical adjacency
                        if (r < i + 2 &&
                            abs(image[r][c] - image[r + 1][c])
                            > threshold) {
                            valid = false;
                        }
                    }
                }

                if (!valid)
                    continue;

                // Rounded-down average of the region
                int avg = total / 9;

                // Update all pixels belonging to this region
                for (int r = i; r < i + 3; r++) {
                    for (int c = j; c < j + 3; c++) {
                        sum[r][c] += avg;
                        count[r][c]++;
                    }
                }
            }
        }

        vector<vector<int>> result = image;

        // Calculate final pixel intensities
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (count[i][j] > 0) {
                    result[i][j] = sum[i][j] / count[i][j];
                }
            }
        }

        return result;
    }
};