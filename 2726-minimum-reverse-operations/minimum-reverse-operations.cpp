
class Solution {
public:
    vector<int> minReverseOperations(int n, int p,
                                    vector<int>& banned, int k) {

        vector<int> ans(n, -1);
        vector<bool> blocked(n, false);

        // Mark banned positions
        for (int x : banned) {
            blocked[x] = true;
        }

        // Separate even and odd unvisited positions
        set<int> indices[2];

        for (int i = 0; i < n; i++) {

            if (!blocked[i] && i != p) {
                indices[i % 2].insert(i);
            }
        }

        queue<int> q;

        q.push(p);
        ans[p] = 0;

        // BFS traversal
        while (!q.empty()) {

            int i = q.front();
            q.pop();

            // Possible starting indices of reversal
            int left = max(0, i - k + 1);
            int right = min(i, n - k);

            // Minimum and maximum reachable positions
            int minPos = 2 * left + k - 1 - i;
            int maxPos = 2 * right + k - 1 - i;

            // Select even or odd set
            auto &st = indices[minPos % 2];

            // Find first available reachable position
            auto it = st.lower_bound(minPos);

            while (it != st.end() && *it <= maxPos) {

                int next = *it;

                ans[next] = ans[i] + 1;

                q.push(next);

                // Remove visited position
                it = st.erase(it);
            }
        }

        return ans;
    }
};
