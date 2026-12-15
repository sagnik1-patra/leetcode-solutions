class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj,
             vector<bool>& visited, int& vertices,
             int& degreeSum) {

        visited[node] = true;

        vertices++;
        degreeSum += adj[node].size();

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                dfs(neighbor, adj, visited, vertices, degreeSum);
            }
        }
    }

    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<bool> visited(n, false);
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                int vertices = 0;
                int degreeSum = 0;

                dfs(i, adj, visited, vertices, degreeSum);

                if (degreeSum == vertices * (vertices - 1))
                    ans++;
            }
        }

        return ans;
    }
};