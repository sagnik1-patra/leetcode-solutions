class Solution {
public:
    vector<vector<int>> rangeAddQueries(int n, vector<vector<int>>& queries) {

        vector<vector<int>> mat(n + 1, vector<int>(n + 1, 0));

        for (auto &q : queries) {
            int r1 = q[0];
            int c1 = q[1];
            int r2 = q[2];
            int c2 = q[3];

            mat[r1][c1]++;
            mat[r1][c2 + 1]--;
            mat[r2 + 1][c1]--;
            mat[r2 + 1][c2 + 1]++;
        }

        // Row-wise prefix sum
        for (int i = 0; i < n; i++) {
            for (int j = 1; j < n; j++) {
                mat[i][j] += mat[i][j - 1];
            }
        }

        // Column-wise prefix sum
        for (int j = 0; j < n; j++) {
            for (int i = 1; i < n; i++) {
                mat[i][j] += mat[i - 1][j];
            }
        }

        // Remove extra row and column
        mat.resize(n);

        for (auto &row : mat) {
            row.resize(n);
        }

        return mat;
    }
};