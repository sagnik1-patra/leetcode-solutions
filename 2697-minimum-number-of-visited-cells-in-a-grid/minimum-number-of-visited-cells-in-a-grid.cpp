
class Solution {
public:
    int minimumVisitedCells(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<set<int>> rows(m);
        vector<set<int>> cols(n);

        // Store all unvisited cells
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                rows[i].insert(j);
                cols[j].insert(i);
            }
        }

        vector<vector<int>> dist(m, vector<int>(n, -1));

        queue<pair<int, int>> q;

        q.push({0, 0});
        dist[0][0] = 1;

        rows[0].erase(0);
        cols[0].erase(0);

        while (!q.empty()) {

            auto [i, j] = q.front();
            q.pop();

            // Destination reached
            if (i == m - 1 && j == n - 1)
                return dist[i][j];

            int jump = grid[i][j];

            // Rightward movement
            int maxCol = min(n - 1, j + jump);

            auto it = rows[i].lower_bound(j + 1);

            while (it != rows[i].end() && *it <= maxCol) {

                int c = *it;

                dist[i][c] = dist[i][j] + 1;

                q.push({i, c});

                cols[c].erase(i);

                it = rows[i].erase(it);
            }

            // Downward movement
            int maxRow = min(m - 1, i + jump);

            auto jt = cols[j].lower_bound(i + 1);

            while (jt != cols[j].end() && *jt <= maxRow) {

                int r = *jt;

                dist[r][j] = dist[i][j] + 1;

                q.push({r, j});

                rows[r].erase(j);

                jt = cols[j].erase(jt);
            }
        }

        return -1;
    }
};
