class Solution {
public:

    int dfs(int node, int parent, long long dist,
            int signalSpeed,
            vector<vector<pair<int, int>>>& adj) {

        int count = 0;

        if (dist % signalSpeed == 0)
            count++;

        for (auto [next, weight] : adj[node]) {

            if (next == parent)
                continue;

            count += dfs(next, node, dist + weight,
                         signalSpeed, adj);
        }

        return count;
    }

    vector<int> countPairsOfConnectableServers(
        vector<vector<int>>& edges,
        int signalSpeed
    ) {

        int n = edges.size() + 1;

        vector<vector<pair<int, int>>> adj(n);

        // Construct weighted adjacency list
        for (auto& edge : edges) {

            int u = edge[0];
            int v = edge[1];
            int w = edge[2];

            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }

        vector<int> ans(n, 0);

        // Consider every server as the root
        for (int c = 0; c < n; c++) {

            int previousCount = 0;

            for (auto [next, weight] : adj[c]) {

                int currentCount = dfs(
                    next, c, weight, signalSpeed, adj
                );

                ans[c] += previousCount * currentCount;

                previousCount += currentCount;
            }
        }

        return ans;
    }
};