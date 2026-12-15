class Solution {
public:
    vector<int> circularGameLosers(int n, int k) {
        vector<bool> visited(n, false);
        vector<int> ans;

        int i = 0;
        int turn = 1;

        while (!visited[i]) {
            visited[i] = true;

            i = (i + turn * k) % n;

            turn++;
        }

        for (int j = 0; j < n; j++) {
            if (!visited[j])
                ans.push_back(j + 1);
        }

        return ans;
    }
};