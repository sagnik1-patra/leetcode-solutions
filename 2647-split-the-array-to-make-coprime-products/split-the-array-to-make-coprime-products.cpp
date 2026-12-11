
class Solution {
public:
    int findValidSplit(vector<int>& nums) {

        int n = nums.size();

        int mx = *max_element(nums.begin(), nums.end());

        // Step 1: Build Smallest Prime Factor sieve
        vector<int> spf(mx + 1);

        for (int i = 0; i <= mx; i++) {
            spf[i] = i;
        }

        for (int i = 2; i * i <= mx; i++) {

            if (spf[i] == i) {

                for (int j = i * i; j <= mx; j += i) {

                    if (spf[j] == j) {
                        spf[j] = i;
                    }
                }
            }
        }

        // Step 2: Store last occurrence of each prime
        vector<int> last(mx + 1, -1);

        for (int i = 0; i < n; i++) {

            int x = nums[i];

            while (x > 1) {

                int p = spf[x];

                last[p] = i;

                // Remove all occurrences of this prime
                while (x % p == 0) {
                    x /= p;
                }
            }
        }

        // Step 3: Find the earliest valid split
        int maxRight = 0;

        for (int i = 0; i < n - 1; i++) {

            int x = nums[i];

            while (x > 1) {

                int p = spf[x];

                maxRight = max(maxRight, last[p]);

                while (x % p == 0) {
                    x /= p;
                }
            }

            if (i == maxRight) {
                return i;
            }
        }

        return -1;
    }
};
