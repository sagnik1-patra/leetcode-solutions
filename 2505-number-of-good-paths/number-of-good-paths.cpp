class Solution {
public:
    vector<int> parent, rank;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py)
            return;

        if (rank[px] < rank[py]) {
            parent[px] = py;
        }
        else if (rank[px] > rank[py]) {
            parent[py] = px;
        }
        else {
            parent[py] = px;
            rank[px]++;
        }
    }

    int numberOfGoodPaths(vector<int>& vals,
                          vector<vector<int>>& edges) {

        int n = vals.size();

        parent.resize(n);
        rank.resize(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Build adjacency list
        vector<vector<int>> adj(n);

        for (auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        // Group nodes by their values
        map<int, vector<int>> groups;

        for (int i = 0; i < n; i++) {
            groups[vals[i]].push_back(i);
        }

        // Every individual node is a good path
        int ans = n;

        // Process values in increasing order
        for (auto& [value, nodes] : groups) {

            // Connect eligible neighboring nodes
            for (int node : nodes) {
                for (int neighbor : adj[node]) {
                    if (vals[neighbor] <= value) {
                        unite(node, neighbor);
                    }
                }
            }

            // Count equal-valued nodes in each component
            unordered_map<int, int> count;

            for (int node : nodes) {
                count[find(node)]++;
            }

            // Calculate additional good paths
            for (auto& [root, k] : count) {
                ans += k * (k - 1) / 2;
            }
        }

        return ans;
    }
};