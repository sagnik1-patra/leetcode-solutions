class Solution {
public:
    vector<int> tree, lazy;

    void build(int node, int l, int r, vector<int>& nums) {
        if (l == r) {
            tree[node] = nums[l];
            return;
        }

        int mid = l + (r - l) / 2;

        build(2 * node, l, mid, nums);
        build(2 * node + 1, mid + 1, r, nums);

        tree[node] = tree[2 * node] + tree[2 * node + 1];
    }

    void flip(int node, int l, int r) {
        tree[node] = (r - l + 1) - tree[node];

        lazy[node] ^= 1;
    }

    void push(int node, int l, int r) {
        if (lazy[node] && l != r) {
            int mid = l + (r - l) / 2;

            flip(2 * node, l, mid);
            flip(2 * node + 1, mid + 1, r);

            lazy[node] = 0;
        }
    }

    void update(int node, int l, int r, int ql, int qr) {

        // No overlap
        if (r < ql || l > qr)
            return;

        // Complete overlap
        if (ql <= l && r <= qr) {
            flip(node, l, r);
            return;
        }

        // Partial overlap
        push(node, l, r);

        int mid = l + (r - l) / 2;

        update(2 * node, l, mid, ql, qr);
        update(2 * node + 1, mid + 1, r, ql, qr);

        tree[node] = tree[2 * node] + tree[2 * node + 1];
    }

    vector<long long> handleQuery(
        vector<int>& nums1,
        vector<int>& nums2,
        vector<vector<int>>& queries) {

        int n = nums1.size();

        tree.resize(4 * n, 0);
        lazy.resize(4 * n, 0);

        build(1, 0, n - 1, nums1);

        long long sum = 0;

        for (int x : nums2)
            sum += x;

        vector<long long> ans;

        for (auto& q : queries) {

            if (q[0] == 1) {
                update(1, 0, n - 1, q[1], q[2]);
            }

            else if (q[0] == 2) {
                sum += 1LL * tree[1] * q[1];
            }

            else {
                ans.push_back(sum);
            }
        }

        return ans;
    }
};