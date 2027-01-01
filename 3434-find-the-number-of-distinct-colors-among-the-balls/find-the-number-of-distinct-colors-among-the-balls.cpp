class Solution {
public:
    vector<int> queryResults(int limit, vector<vector<int>>& queries) {
        unordered_map<int, int> ballColor;
        unordered_map<int, int> colorCount;

        vector<int> ans;

        for (auto& q : queries) {
            int ball = q[0];
            int color = q[1];

            // Remove the previous color of the ball
            if (ballColor.count(ball)) {
                int oldColor = ballColor[ball];

                colorCount[oldColor]--;

                if (colorCount[oldColor] == 0) {
                    colorCount.erase(oldColor);
                }
            }

            // Assign the new color
            ballColor[ball] = color;
            colorCount[color]++;

            // Number of distinct colors
            ans.push_back(colorCount.size());
        }

        return ans;
    }
};