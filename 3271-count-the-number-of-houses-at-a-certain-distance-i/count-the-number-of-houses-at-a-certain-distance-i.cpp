class Solution {
public:
    vector<int> countOfPairs(int n, int x, int y) {
        vector<int> ans(n, 0);

        for (int i = 1; i <= n; i++) {
            for (int j = i + 1; j <= n; j++) {

                // Direct path
                int d1 = abs(i - j);

                // Path using additional street x -> y
                int d2 = abs(i - x) + 1 + abs(y - j);

                // Path using additional street y -> x
                int d3 = abs(i - y) + 1 + abs(x - j);

                int dist = min({d1, d2, d3});

                // Count both ordered pairs (i, j) and (j, i)
                ans[dist - 1] += 2;
            }
        }

        return ans;
    }
};