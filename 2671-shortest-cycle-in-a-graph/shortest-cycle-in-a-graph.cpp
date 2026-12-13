
class Solution {
public:
    int findShortestCycle(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n);

        // Step 1: Build adjacency list
        for (auto &e : edges) {

            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int ans = INT_MAX;

        // Step 2: Perform BFS from every vertex
        for (int start = 0; start < n; start++) {

            vector<int> dist(n, -1);
            vector<int> parent(n, -1);

            queue<int> q;

            q.push(start);
            dist[start] = 0;

            // Step 3: BFS traversal
            while (!q.empty()) {

                int u = q.front();
                q.pop();

                for (int v : adj[u]) {

                    // Unvisited neighbour
                    if (dist[v] == -1) {

                        dist[v] = dist[u] + 1;
                        parent[v] = u;

                        q.push(v);
                    }

                    // Already visited and not parent
                    else if (parent[u] != v) {

                        int cycleLength =
                            dist[u] + dist[v] + 1;

                        ans = min(ans, cycleLength);
                    }
                }
            }

            // Smallest possible cycle has length 3
            if (ans == 3) {
                return 3;
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};
