class Solution {
public:
int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
    vector<vector<int>> graph(vals.size());
    for (const auto& e : edges) {
        int u = e[0], v = e[1];
        if (vals[v] > 0) graph[u].push_back(vals[v]);
        if (vals[u] > 0) graph[v].push_back(vals[u]);
    }
    int best = INT_MIN;
    for (int i = 0; i < vals.size(); ++i) {
        auto& neighbors = graph[i];
        sort(neighbors.rbegin(), neighbors.rend());
        int sum = vals[i];
        for (int j = 0; j < k && j < neighbors.size(); ++j) sum += neighbors[j];
        best = max(best, sum);
    }
    return best;
}
};