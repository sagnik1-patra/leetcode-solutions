
class Solution {
public:
    bool primeSubOperation(vector<int>& nums) {

        int n = nums.size();

        // Step 1: Generate prime numbers using sieve
        vector<bool> prime(1001, true);

        prime[0] = prime[1] = false;

        for (int i = 2; i * i <= 1000; i++) {

            if (prime[i]) {

                for (int j = i * i; j <= 1000; j += i) {
                    prime[j] = false;
                }
            }
        }

        // Step 2: Process elements from left to right
        int prev = 0;

        for (int i = 0; i < n; i++) {

            // Find the largest prime we can subtract
            for (int p = nums[i] - 1; p >= 2; p--) {

                if (prime[p] && nums[i] - p > prev) {

                    nums[i] -= p;
                    break;
                }
            }

            // Check strictly increasing condition
            if (nums[i] <= prev) {
                return false;
            }

            prev = nums[i];
        }

        return true;
    }
};
