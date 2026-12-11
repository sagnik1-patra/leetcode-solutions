
class Solution {
public:
    int rootCount(vector<vector<int>>& edges,
                  vector<vector<int>>& guesses,
                  int k) {

        int n = edges.size() + 1;

        vector<vector<int>> adj(n);

        // Build adjacency list
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // Store guesses for O(1) average lookup
        unordered_set<long long> st;

        auto encode = [&](int u, int v) {
            return 1LL * u * n + v;
        };

        for (auto &g : guesses) {
            st.insert(encode(g[0], g[1]));
        }

        // Step 1: Root the tree at node 0
        vector<int> parent(n, -1);
        vector<int> order;

        order.push_back(0);
        parent[0] = 0;

        for (int i = 0; i < order.size(); i++) {
            int u = order[i];

            for (int v : adj[u]) {
                if (v == parent[u])
                    continue;

                parent[v] = u;
                order.push_back(v);
            }
        }

        // Step 2: Calculate correct guesses for root 0
        int initialScore = 0;

        for (auto &g : guesses) {
            int u = g[0];
            int v = g[1];

            if (parent[v] == u) {
                initialScore++;
            }
        }

        // Step 3: Rerooting DP
        vector<int> score(n, 0);

        score[0] = initialScore;

        int answer = 0;

        for (int u : order) {

            if (score[u] >= k) {
                answer++;
            }

            for (int v : adj[u]) {

                if (parent[v] != u)
                    continue;

                score[v] = score[u];

                // u -> v becomes incorrect
                if (st.count(encode(u, v))) {
                    score[v]--;
                }

                // v -> u becomes correct
                if (st.count(encode(v, u))) {
                    score[v]++;
                }
            }
        }

        return answer;
    }
};
