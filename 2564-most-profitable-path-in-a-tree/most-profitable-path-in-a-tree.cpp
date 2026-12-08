class Solution {
public:
    int mostProfitablePath(vector<vector<int>>& edges, int bob, vector<int>& amount) {
        int n = amount.size();
        vector<vector<int>> adj(n);
        for (const auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<int> parent(n, -1), depth(n), order{0};
        for (int i = 0; i < n; ++i) {
            int u = order[i];
            for (int v : adj[u]) if (v != parent[u]) {
                parent[v] = u;
                depth[v] = depth[u] + 1;
                order.push_back(v);
            }
        }
        vector<int> arrival(n, n);
        for (int u = bob, time = 0; u != -1; u = parent[u], ++time)
            arrival[u] = time;
        vector<int> profit(n);
        int best = INT_MIN;
        for (int u : order) {
            if (u) profit[u] = profit[parent[u]];
            if (depth[u] < arrival[u]) profit[u] += amount[u];
            else if (depth[u] == arrival[u]) profit[u] += amount[u] / 2;
            if (u && adj[u].size() == 1) best = max(best, profit[u]);
        }
        return best;
    }
};