class Solution {
public:
    int maxPointsInsideSquare(vector<vector<int>>& points, string s) {
        vector<int> minDist(26, INT_MAX);
        int limit = INT_MAX;

        for (int i = 0; i < points.size(); i++) {
            int d = max(abs(points[i][0]), abs(points[i][1]));
            int tag = s[i] - 'a';

            if (d < minDist[tag]) {
                limit = min(limit, minDist[tag]);
                minDist[tag] = d;
            } else {
                limit = min(limit, d);
            }
        }

        int ans = 0;

        for (int d : minDist) {
            if (d < limit) {
                ans++;
            }
        }

        return ans;
    }
};