class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b)
            return;

        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }

    long long countPaths(int n, vector<vector<int>>& edges) {

        // Step 1: Identify prime numbers
        vector<bool> isPrime(n + 1, true);

        isPrime[0] = isPrime[1] = false;

        for (int i = 2; i * i <= n; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= n; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        // Step 2: Initialize DSU
        parent.resize(n + 1);
        sz.assign(n + 1, 1);

        for (int i = 1; i <= n; i++) {
            parent[i] = i;
        }

        vector<vector<int>> adj(n + 1);

        // Step 3: Connect non-prime nodes
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);

            if (!isPrime[u] && !isPrime[v]) {
                unite(u, v);
            }
        }

        long long ans = 0;

        // Step 4: Count paths through each prime node
        for (int i = 2; i <= n; i++) {

            if (!isPrime[i])
                continue;

            long long total = 0;

            for (int v : adj[i]) {

                if (isPrime[v])
                    continue;

                long long curr = sz[find(v)];

                // Paths starting from the prime node
                ans += curr;

                // Paths connecting different components
                ans += total * curr;

                total += curr;
            }
        }

        return ans;
    }
};