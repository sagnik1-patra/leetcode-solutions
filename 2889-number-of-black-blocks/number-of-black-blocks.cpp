class Solution {
public:
    vector<long long> countBlackBlocks(
        int m, int n, vector<vector<int>>& coordinates
    ) {
        unordered_map<long long, int> blocks;
        vector<long long> ans(5, 0);

        for (auto& cell : coordinates) {
            int x = cell[0];
            int y = cell[1];

            // Each black cell belongs to at most 4 blocks
            for (int dx = -1; dx <= 0; dx++) {
                for (int dy = -1; dy <= 0; dy++) {
                    int r = x + dx;
                    int c = y + dy;

                    // Check valid top-left coordinates
                    if (r >= 0 && r < m - 1 &&
                        c >= 0 && c < n - 1) {

                        long long key = 1LL * r * n + c;
                        blocks[key]++;
                    }
                }
            }
        }

        // Count blocks containing black cells
        for (auto& [key, count] : blocks) {
            ans[count]++;
        }

        // Count blocks containing zero black cells
        ans[0] = 1LL * (m - 1) * (n - 1)
                 - blocks.size();

        return ans;
    }
};