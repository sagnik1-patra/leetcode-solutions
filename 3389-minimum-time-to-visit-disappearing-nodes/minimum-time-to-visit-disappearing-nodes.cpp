class Solution {
public:
    vector<int> minimumTime(int n, vector<vector<int>>& edges,
                            vector<int>& disappear) {

        vector<vector<pair<int, int>>> adj(n);

        // Build undirected graph
        for (auto& e : edges) {
            adj[e[0]].push_back({e[1], e[2]});
            adj[e[1]].push_back({e[0], e[2]});
        }

        vector<int> dist(n, INT_MAX);

        // Min-heap: {distance, node}
        priority_queue<pair<int, int>,
                       vector<pair<int, int>>,
                       greater<pair<int, int>>> pq;

        dist[0] = 0;
        pq.push({0, 0});

        while (!pq.empty()) {
            auto [time, u] = pq.top();
            pq.pop();

            if (time > dist[u]) continue;

            for (auto [v, weight] : adj[u]) {
                int newTime = time + weight;

                if (newTime < dist[v] &&
                    newTime < disappear[v]) {

                    dist[v] = newTime;
                    pq.push({newTime, v});
                }
            }
        }

        // Mark unreachable nodes
        for (int i = 0; i < n; i++) {
            if (dist[i] == INT_MAX) {
                dist[i] = -1;
            }
        }

        return dist;
    }
};