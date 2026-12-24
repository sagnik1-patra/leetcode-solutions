class Solution {
public:
    vector<int> minOperationsQueries(
        int n, vector<vector<int>>& edges,
        vector<vector<int>>& queries) {

        const int LOG = 15;

        vector<vector<pair<int, int>>> adj(n);
        vector<vector<int>> up(n, vector<int>(LOG, 0));
        vector<vector<int>> freq(n, vector<int>(27, 0));
        vector<int> depth(n, 0);

        // Construct adjacency list
        for (auto& e : edges) {
            int u = e[0], v = e[1], w = e[2];

            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }

        // BFS preprocessing
        queue<int> q;
        q.push(0);

        vector<bool> visited(n, false);
        visited[0] = true;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (auto [v, w] : adj[u]) {
                if (visited[v])
                    continue;

                visited[v] = true;

                depth[v] = depth[u] + 1;
                up[v][0] = u;

                // Copy parent's prefix frequencies
                freq[v] = freq[u];
                freq[v][w]++;

                // Binary lifting table
                for (int j = 1; j < LOG; j++) {
                    up[v][j] = up[up[v][j - 1]][j - 1];
                }

                q.push(v);
            }
        }

        // Function to calculate LCA
        auto lca = [&](int u, int v) {
            if (depth[u] < depth[v])
                swap(u, v);

            int diff = depth[u] - depth[v];

            // Bring both nodes to the same depth
            for (int j = LOG - 1; j >= 0; j--) {
                if (diff & (1 << j))
                    u = up[u][j];
            }

            if (u == v)
                return u;

            // Move both nodes upwards
            for (int j = LOG - 1; j >= 0; j--) {
                if (up[u][j] != up[v][j]) {
                    u = up[u][j];
                    v = up[v][j];
                }
            }

            return up[u][0];
        };

        vector<int> ans;

        // Process each query independently
        for (auto& query : queries) {
            int u = query[0];
            int v = query[1];

            int ancestor = lca(u, v);

            int pathLength = depth[u] + depth[v]
                           - 2 * depth[ancestor];

            int maxFreq = 0;

            for (int w = 1; w <= 26; w++) {
                int count = freq[u][w] + freq[v][w]
                          - 2 * freq[ancestor][w];

                maxFreq = max(maxFreq, count);
            }

            ans.push_back(pathLength - maxFreq);
        }

        return ans;
    }
};