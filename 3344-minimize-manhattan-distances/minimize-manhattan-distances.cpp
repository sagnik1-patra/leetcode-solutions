class Solution {
public:
    int minimumDistance(vector<vector<int>>& points) {
        multiset<int> s1, s2;

        for (auto& p : points) {
            s1.insert(p[0] + p[1]);
            s2.insert(p[0] - p[1]);
        }

        int ans = INT_MAX;

        for (auto& p : points) {
            int a = p[0] + p[1];
            int b = p[0] - p[1];

            // Remove the current point
            s1.erase(s1.find(a));
            s2.erase(s2.find(b));

            // Calculate maximum Manhattan distance
            int d1 = *s1.rbegin() - *s1.begin();
            int d2 = *s2.rbegin() - *s2.begin();

            ans = min(ans, max(d1, d2));

            // Restore the removed point
            s1.insert(a);
            s2.insert(b);
        }

        return ans;
    }
};