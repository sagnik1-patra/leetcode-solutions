class Solution {
public:
    long long ans = 0;

    vector<vector<int>> adj;

    pair<long long, long long> dfs(
        int node, int parent, vector<int>& price
    ) {
        long long include = price[node];
        long long exclude = 0;

        for (int child : adj[node]) {

            if (child == parent)
                continue;

            auto [childInclude, childExclude] =
                dfs(child, node, price);

            // Combine paths from different branches
            ans = max(ans, include + childExclude);
            ans = max(ans, exclude + childInclude);

            // Update downward paths
            include = max(
                include,
                price[node] + childInclude
            );

            exclude = max(
                exclude,
                price[node] + childExclude
            );
        }

        return {include, exclude};
    }

    long long maxOutput(int n, vector<vector<int>>& edges,
                        vector<int>& price) {

        adj.assign(n, {});
        ans = 0;

        for (auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        dfs(0, -1, price);

        return ans;
    }
};