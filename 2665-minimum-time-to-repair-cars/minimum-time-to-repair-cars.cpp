
class Solution {
public:

    bool isPossible(vector<int>& ranks, int cars, long long time) {

        long long total = 0;

        for (int r : ranks) {

            // Maximum cars this mechanic can repair
            long long repaired = sqrt((long double)time / r);

            total += repaired;

            // No need to calculate further
            if (total >= cars) {
                return true;
            }
        }

        return false;
    }

    long long repairCars(vector<int>& ranks, int cars) {

        int minRank = *min_element(ranks.begin(), ranks.end());

        long long low = 1;
        long long high = 1LL * minRank * cars * cars;

        long long ans = high;

        while (low <= high) {

            long long mid = low + (high - low) / 2;

            if (isPossible(ranks, cars, mid)) {

                ans = mid;

                // Try finding a smaller time
                high = mid - 1;
            }
            else {

                // Need more time
                low = mid + 1;
            }
        }

        return ans;
    }
};
