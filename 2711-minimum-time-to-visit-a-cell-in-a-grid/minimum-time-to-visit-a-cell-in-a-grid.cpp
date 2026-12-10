class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        // Cannot make the first move
        if (grid[0][1] > 1 && grid[1][0] > 1)
            return -1;

        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));

        // {time, row, column}
        priority_queue<vector<int>,
                       vector<vector<int>>,
                       greater<vector<int>>> pq;

        pq.push({0, 0, 0});
        dist[0][0] = 0;

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        while (!pq.empty()) {

            auto curr = pq.top();
            pq.pop();

            int time = curr[0];
            int r = curr[1];
            int c = curr[2];

            // Ignore outdated entries
            if (time > dist[r][c])
                continue;

            // Destination reached
            if (r == m - 1 && c == n - 1)
                return time;

            for (int k = 0; k < 4; k++) {

                int nr = r + dr[k];
                int nc = c + dc[k];

                // Boundary check
                if (nr < 0 || nr >= m ||
                    nc < 0 || nc >= n)
                    continue;

                int nextTime = time + 1;

                // Handle waiting using parity
                if (nextTime < grid[nr][nc]) {

                    nextTime = grid[nr][nc] +
                        (grid[nr][nc] - nextTime) % 2;
                }

                // Found a better arrival time
                if (nextTime < dist[nr][nc]) {

                    dist[nr][nc] = nextTime;

                    pq.push({nextTime, nr, nc});
                }
            }
        }

        return -1;
    }
};