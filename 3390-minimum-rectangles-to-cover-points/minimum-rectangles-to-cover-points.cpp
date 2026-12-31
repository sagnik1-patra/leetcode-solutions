class Solution {
public:
    int minRectanglesToCoverPoints(vector<vector<int>>& points, int w) {
        sort(points.begin(), points.end());

        int ans = 0;
        int end = -1;

        for (auto& p : points) {
            if (p[0] > end) {
                ans++;
                end = p[0] + w;
            }
        }

        return ans;
    }
};