
class Solution {
public:
    int collectTheCoins(vector<int>& coins,
                        vector<vector<int>>& edges) {

        int n = coins.size();

        vector<vector<int>> adj(n);
        vector<int> degree(n, 0);

        // Step 1: Build adjacency list
        for (auto &e : edges) {

            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);

            degree[u]++;
            degree[v]++;
        }

        queue<int> q;

        // Step 2: Find leaves without coins
        for (int i = 0; i < n; i++) {

            if (degree[i] == 1 && coins[i] == 0) {
                q.push(i);
            }
        }

        // Step 3: Remove coinless leaves
        while (!q.empty()) {

            int u = q.front();
            q.pop();

            degree[u] = 0;

            for (int v : adj[u]) {

                if (degree[v] > 0) {

                    degree[v]--;

                    if (degree[v] == 1 && coins[v] == 0) {
                        q.push(v);
                    }
                }
            }
        }

        // Step 4: Find all remaining leaves
        for (int i = 0; i < n; i++) {

            if (degree[i] == 1) {
                q.push(i);
            }
        }

        // Step 5: Remove exactly two layers
        for (int layer = 0; layer < 2; layer++) {

            int size = q.size();

            while (size--) {

                int u = q.front();
                q.pop();

                degree[u] = 0;

                for (int v : adj[u]) {

                    if (degree[v] > 0) {

                        degree[v]--;

                        if (degree[v] == 1) {
                            q.push(v);
                        }
                    }
                }
            }
        }

        // Step 6: Count remaining edges
        int remainingEdges = 0;

        for (int d : degree) {
            remainingEdges += d;
        }

        // Sum of degrees = 2 * number of edges
        return remainingEdges;
    }
};
