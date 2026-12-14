class Graph {
public:
    vector<vector<pair<int, int>>> adj;
    int N;

    Graph(int n, vector<vector<int>>& edges) {
        N = n;
        adj.resize(n);

        for (auto &edge : edges) {
            adj[edge[0]].push_back({edge[1], edge[2]});
        }
    }

    void addEdge(vector<int> edge) {
        adj[edge[0]].push_back({edge[1], edge[2]});
    }

    int shortestPath(int node1, int node2) {
        vector<int> dist(N, INT_MAX);

        priority_queue<pair<int, int>,
                       vector<pair<int, int>>,
                       greater<pair<int, int>>> pq;

        dist[node1] = 0;
        pq.push({0, node1});

        while (!pq.empty()) {
            int cost = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if (cost > dist[node])
                continue;

            if (node == node2)
                return cost;

            for (auto &it : adj[node]) {
                int nextNode = it.first;
                int weight = it.second;

                if (cost + weight < dist[nextNode]) {
                    dist[nextNode] = cost + weight;
                    pq.push({dist[nextNode], nextNode});
                }
            }
        }

        return -1;
    }
};