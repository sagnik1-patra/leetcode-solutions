class Solution {
public:
    int maximizeSquareArea(int m, int n, vector<int>& hFences, vector<int>& vFences) {

        const long long MOD = 1e9 + 7;

        // Include boundary fences
        hFences.push_back(1);
        hFences.push_back(m);

        vFences.push_back(1);
        vFences.push_back(n);

        // Store all horizontal distances
        unordered_set<int> horizontal;

        for (int i = 0; i < hFences.size(); i++) {
            for (int j = i + 1; j < hFences.size(); j++) {
                horizontal.insert(abs(hFences[i] - hFences[j]));
            }
        }

        // Find maximum common distance
        int maxSide = -1;

        for (int i = 0; i < vFences.size(); i++) {
            for (int j = i + 1; j < vFences.size(); j++) {

                int diff = abs(vFences[i] - vFences[j]);

                if (horizontal.count(diff)) {
                    maxSide = max(maxSide, diff);
                }
            }
        }

        if (maxSide == -1)
            return -1;

        return (1LL * maxSide * maxSide) % MOD;
    }
};