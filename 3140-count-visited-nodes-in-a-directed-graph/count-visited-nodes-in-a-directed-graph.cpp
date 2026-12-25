class Solution {
public:
    vector<int> countVisitedNodes(vector<int>& edges) {
        int n = edges.size();

        vector<int> indegree(n, 0);
        vector<int> ans(n, 0);
        vector<int> order;

        // Step 1: Calculate indegree
        for (int v : edges) {
            indegree[v]++;
        }

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        // Step 2: Remove non-cycle nodes
        while (!q.empty()) {
            int u = q.front();
            q.pop();

            order.push_back(u);

            int v = edges[u];

            if (--indegree[v] == 0) {
                q.push(v);
            }
        }

        // Step 3: Calculate cycle lengths
        for (int i = 0; i < n; i++) {
            if (indegree[i] > 0 && ans[i] == 0) {
                int curr = i;
                int len = 0;

                do {
                    len++;
                    curr = edges[curr];
                } while (curr != i);

                // Assign cycle length to every cycle node
                curr = i;

                do {
                    ans[curr] = len;
                    curr = edges[curr];
                } while (curr != i);
            }
        }

        // Step 4: Process non-cycle nodes in reverse order
        for (int i = (int)order.size() - 1; i >= 0; i--) {
            int u = order[i];

            ans[u] = 1 + ans[edges[u]];
        }

        return ans;
    }
};