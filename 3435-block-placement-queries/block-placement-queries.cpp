class Solution {
public:
    vector<int> tree;
    int N;

    // Update the gap ending at position idx
    void update(int idx, int value) {
        idx += N;
        tree[idx] = value;

        for (idx /= 2; idx > 0; idx /= 2) {
            tree[idx] = max(tree[2 * idx], tree[2 * idx + 1]);
        }
    }

    // Find maximum gap in the range [l, r]
    int query(int l, int r) {
        l += N;
        r += N;

        int ans = 0;

        while (l <= r) {
            if (l % 2 == 1) {
                ans = max(ans, tree[l++]);
            }

            if (r % 2 == 0) {
                ans = max(ans, tree[r--]);
            }

            l /= 2;
            r /= 2;
        }

        return ans;
    }

    vector<bool> getResults(vector<vector<int>>& queries) {
        int mx = 0;

        for (auto& q : queries) {
            mx = max(mx, q[1]);
        }

        N = 1;

        while (N <= mx + 1) {
            N *= 2;
        }

        tree.assign(2 * N, 0);

        // Virtual boundaries
        set<int> obstacles = {0, mx + 1};

        update(mx + 1, mx + 1);

        vector<bool> ans;

        for (auto& q : queries) {
            int x = q[1];

            if (q[0] == 1) {
                // Find neighboring obstacles
                auto it = obstacles.upper_bound(x);

                int right = *it;
                int left = *prev(it);

                // Split the existing gap into two gaps
                update(x, x - left);
                update(right, right - x);

                obstacles.insert(x);
            } else {
                int sz = q[2];

                // Closest obstacle at or before x
                int last = *prev(obstacles.upper_bound(x));

                // Maximum complete gap before x
                int maxGap = query(0, last);

                // Include the remaining partial gap
                maxGap = max(maxGap, x - last);

                ans.push_back(maxGap >= sz);
            }
        }

        return ans;
    }
};