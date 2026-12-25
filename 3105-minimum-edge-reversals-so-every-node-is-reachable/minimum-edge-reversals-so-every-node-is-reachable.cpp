class Solution {
public:
    vector<int> minEdgeReversals(int n, vector<vector<int>>& edges) {
        vector<vector<pair<int, int>>> adj(n);

        // Construct bidirectional adjacency list
        for (auto& e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back({v, 0});
            adj[v].push_back({u, 1});
        }

        vector<int> ans(n, 0);
        vector<int> parent(n, -1);
        vector<int> order;

        queue<int> q;
        q.push(0);
        parent[0] = 0;

        // First traversal: calculate answer for node 0
        while (!q.empty()) {
            int u = q.front();
            q.pop();

            order.push_back(u);

            for (auto [v, cost] : adj[u]) {
                if (parent[v] != -1)
                    continue;

                parent[v] = u;
                ans[0] += cost;

                q.push(v);
            }
        }

        // Second traversal: reroot the tree
        for (int u : order) {
            for (auto [v, cost] : adj[u]) {
                if (parent[v] != u)
                    continue;

                if (cost == 0)
                    ans[v] = ans[u] + 1;
                else
                    ans[v] = ans[u] - 1;
            }
        }

        return ans;
    }
};