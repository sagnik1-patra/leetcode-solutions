class Solution {
public:
    int maxNumberOfAlloys(int n, int k, int budget,
                         vector<vector<int>>& composition,
                         vector<int>& stock,
                         vector<int>& cost) {

        int ans = 0;

        for (int i = 0; i < k; i++) {

            long long low = 0;
            long long high = 2e8;

            while (low <= high) {
                long long mid = low + (high - low) / 2;

                long long totalCost = 0;

                for (int j = 0; j < n; j++) {
                    long long required = mid * composition[i][j];

                    long long purchase = max(
                        0LL, required - stock[j]
                    );

                    totalCost += purchase * cost[j];

                    if (totalCost > budget)
                        break;
                }

                if (totalCost <= budget) {
                    ans = max(ans, (int)mid);
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }

        return ans;
    }
};