class Solution {
public:
    long long minimumMoney(vector<vector<int>>& transactions) {

        long long totalLoss = 0;
        long long maxExtra = 0;

        for (auto& t : transactions) {

            long long cost = t[0];
            long long cashback = t[1];

            totalLoss += max(0LL, cost - cashback);

            maxExtra = max(maxExtra, min(cost, cashback));
        }

        return totalLoss + maxExtra;
    }
};