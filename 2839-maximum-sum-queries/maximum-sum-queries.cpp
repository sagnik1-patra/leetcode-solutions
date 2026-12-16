class Solution {
public:
    vector<int> maximumSumQueries(vector<int>& nums1,
                                  vector<int>& nums2,
                                  vector<vector<int>>& queries) {
        int n = nums1.size();
        int q = queries.size();

        vector<pair<int, int>> points;
        vector<array<int, 3>> qs;

        for (int i = 0; i < n; i++) {
            points.push_back({nums1[i], nums2[i]});
        }

        for (int i = 0; i < q; i++) {
            qs.push_back({queries[i][0], queries[i][1], i});
        }

        sort(points.rbegin(), points.rend());
        sort(qs.rbegin(), qs.rend());

        vector<int> ans(q, -1);
        vector<pair<int, int>> st;

        int j = 0;

        for (auto& query : qs) {
            int x = query[0];
            int y = query[1];
            int idx = query[2];

            while (j < n && points[j].first >= x) {
                int a = points[j].first;
                int b = points[j].second;
                int sum = a + b;

                while (!st.empty() && st.back().second <= sum) {
                    st.pop_back();
                }

                if (st.empty() || st.back().first < b) {
                    st.push_back({b, sum});
                }

                j++;
            }

            auto it = lower_bound(
                st.begin(), st.end(),
                make_pair(y, -1)
            );

            if (it != st.end()) {
                ans[idx] = it->second;
            }
        }

        return ans;
    }
};