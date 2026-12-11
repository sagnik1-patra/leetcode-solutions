
class Solution {
public:
    bool checkValidGrid(vector<vector<int>>& grid) {

        int n = grid.size();

        // Knight must start at top-left
        if (grid[0][0] != 0) {
            return false;
        }

        // Store coordinates of every move
        vector<pair<int,int>> pos(n * n);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                int move = grid[i][j];

                pos[move] = {i, j};
            }
        }

        // Check consecutive knight moves
        for (int i = 1; i < n * n; i++) {

            int r1 = pos[i - 1].first;
            int c1 = pos[i - 1].second;

            int r2 = pos[i].first;
            int c2 = pos[i].second;

            int dr = abs(r2 - r1);
            int dc = abs(c2 - c1);

            // Valid knight move
            if (!((dr == 2 && dc == 1) ||
                  (dr == 1 && dc == 2))) {

                return false;
            }
        }

        return true;
    }
};
