class Solution {
public:
    int ans = 0;

    long long dfs(int node, int parent,
                  vector<vector<int>>& adj,
                  vector<int>& values, int k) {

        long long sum = values[node];

        for (int child : adj[node]) {
            if (child == parent)
                continue;

            sum += dfs(child, node, adj, values, k);
        }

        // Current subtree forms a valid component
        if (sum % k == 0) {
            ans++;
            return 0;
        }

        return sum;
    }

    int maxKDivisibleComponents(int n,
                                vector<vector<int>>& edges,
                                vector<int>& values, int k) {

        vector<vector<int>> adj(n);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        ans = 0;

        dfs(0, -1, adj, values, k);

        return ans;
    }
};