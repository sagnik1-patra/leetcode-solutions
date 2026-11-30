class Solution {
public:
vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
    int m = grid.size(), n = grid[0].size();
    vector<int> rows(m), cols(n);
    for (int r = 0; r < m; ++r)
        for (int c = 0; c < n; ++c) {
            rows[r] += grid[r][c];
            cols[c] += grid[r][c];
        }
    for (int r = 0; r < m; ++r)
        for (int c = 0; c < n; ++c)
            grid[r][c] = 2 * (rows[r] + cols[c]) - m - n;
    return grid;
}
};