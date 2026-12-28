class Solution {
public:
    int numberOfPairs(vector<vector<int>>& points) {
        int n = points.size();
        int ans = 0;

        // Sort x ascending and y descending
        sort(points.begin(), points.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 if (a[0] == b[0])
                     return a[1] > b[1];

                 return a[0] < b[0];
             });

        for (int i = 0; i < n; i++) {
            int maxY = INT_MIN;

            for (int j = i + 1; j < n; j++) {

                int y = points[j][1];

                // Check whether the rectangle is empty
                if (y <= points[i][1] && y > maxY) {
                    ans++;
                    maxY = y;
                }
            }
        }

        return ans;
    }
};