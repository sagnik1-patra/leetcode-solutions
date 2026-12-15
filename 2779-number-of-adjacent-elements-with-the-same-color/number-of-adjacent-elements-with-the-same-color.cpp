class Solution {
public:
    vector<int> colorTheArray(int n, vector<vector<int>>& queries) {
        vector<int> colors(n, 0);
        vector<int> ans;

        int count = 0;

        for (auto& q : queries) {
            int i = q[0];
            int c = q[1];

            // Remove old adjacent pairs
            if (colors[i] != 0) {
                if (i > 0 && colors[i] == colors[i - 1])
                    count--;

                if (i < n - 1 && colors[i] == colors[i + 1])
                    count--;
            }

            // Update the color
            colors[i] = c;

            // Add new adjacent pairs
            if (i > 0 && colors[i] == colors[i - 1])
                count++;

            if (i < n - 1 && colors[i] == colors[i + 1])
                count++;

            ans.push_back(count);
        }

        return ans;
    }
};