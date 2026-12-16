class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs,
                             int x, vector<int>& queries) {

        sort(logs.begin(), logs.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        int q = queries.size();
        vector<pair<int, int>> sortedQueries;

        for (int i = 0; i < q; i++) {
            sortedQueries.push_back({queries[i], i});
        }

        sort(sortedQueries.begin(), sortedQueries.end());

        vector<int> freq(n + 1, 0);
        vector<int> ans(q);

        int left = 0, right = 0;
        int active = 0;
        int m = logs.size();

        for (auto& [t, idx] : sortedQueries) {

            // Add requests within the upper time limit
            while (right < m && logs[right][1] <= t) {
                int server = logs[right][0];

                if (freq[server]++ == 0) {
                    active++;
                }

                right++;
            }

            // Remove requests outside the lower time limit
            while (left < right && logs[left][1] < t - x) {
                int server = logs[left][0];

                if (--freq[server] == 0) {
                    active--;
                }

                left++;
            }

            ans[idx] = n - active;
        }

        return ans;
    }
};