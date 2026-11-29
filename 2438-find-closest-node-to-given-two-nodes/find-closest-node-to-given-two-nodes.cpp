class Solution {
public:
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        int n = edges.size();
        auto distances = [&](int node) {
            vector<int> dist(n, -1);
            for (int step = 0; node != -1 && dist[node] == -1; ++step) {
                dist[node] = step;
                node = edges[node];
            }
            return dist;
        };
        auto a = distances(node1), b = distances(node2);
        int answer = -1, best = n;
        for (int i = 0; i < n; ++i) {
            if (a[i] >= 0 && b[i] >= 0 && max(a[i], b[i]) < best) {
                best = max(a[i], b[i]);
                answer = i;
            }
        }
        return answer;
    }
};