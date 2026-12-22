class Solution {
public:
    long long countPalindromePaths(vector<int>& parent, string s) {
        int n = parent.size();

        vector<vector<int>> adj(n);

        for (int i = 1; i < n; i++) {
            adj[parent[i]].push_back(i);
        }

        unordered_map<int, long long> freq;
        long long ans = 0;

        stack<pair<int, int>> st;
        st.push({0, 0});

        while (!st.empty()) {
            auto [node, mask] = st.top();
            st.pop();

            // All characters have even frequencies
            if (freq.count(mask)) {
                ans += freq[mask];
            }

            // Exactly one character has an odd frequency
            for (int i = 0; i < 26; i++) {
                int target = mask ^ (1 << i);

                if (freq.count(target)) {
                    ans += freq[target];
                }
            }

            freq[mask]++;

            // Visit child nodes
            for (int child : adj[node]) {
                int newMask = mask ^ (1 << (s[child] - 'a'));
                st.push({child, newMask});
            }
        }

        return ans;
    }
};