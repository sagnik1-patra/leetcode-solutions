class Solution {
public:
    vector<int> parent, rank;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py) return;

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

    vector<int> minimumCost(int n, vector<vector<int>>& edges,
                            vector<vector<int>>& query) {

        parent.resize(n);
        rank.assign(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Step 1: Build connected components
        for (auto& e : edges) {
            unite(e[0], e[1]);
        }

        // Step 2: Calculate AND of all edges in each component
        vector<int> cost(n, -1);

        for (auto& e : edges) {
            int root = find(e[0]);
            cost[root] &= e[2];
        }

        // Step 3: Process queries
        vector<int> ans;

        for (auto& q : query) {
            int s = find(q[0]);
            int t = find(q[1]);

            if (s != t) {
                ans.push_back(-1);
            } else {
                ans.push_back(cost[s]);
            }
        }

        return ans;
    }
};