class Solution {
public:
    long long findKthSmallest(vector<int>& coins, int k) {
        int n = coins.size();

        vector<pair<long long, int>> subsets;

        // Precompute LCM and sign for every non-empty subset
        for (int mask = 1; mask < (1 << n); mask++) {
            long long lcmValue = 1;
            int bits = 0;

            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) {
                    lcmValue = lcm(lcmValue, (long long)coins[i]);
                    bits++;
                }
            }

            int sign = (bits % 2 == 1) ? 1 : -1;
            subsets.push_back({lcmValue, sign});
        }

        long long low = 1;
        long long high = 1LL * k *
                         (*min_element(coins.begin(), coins.end()));

        while (low < high) {
            long long mid = low + (high - low) / 2;
            long long count = 0;

            // Count distinct amounts <= mid
            for (auto [value, sign] : subsets) {
                count += sign * (mid / value);
            }

            if (count >= k) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};