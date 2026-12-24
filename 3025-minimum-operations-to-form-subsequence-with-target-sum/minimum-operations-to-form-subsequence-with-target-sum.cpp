class Solution {
public:
    int minOperations(vector<int>& nums, int target) {
        long long sum = 0;
        vector<int> cnt(32, 0);

        for (int num : nums) {
            sum += num;
            cnt[__builtin_ctz(num)]++;
        }

        // Impossible to achieve the target
        if (sum < target)
            return -1;

        int operations = 0;

        for (int i = 0; i < 31; i++) {

            // Check if the current bit is required
            if ((target >> i) & 1) {

                if (cnt[i] > 0) {
                    cnt[i]--;
                } else {
                    // Find the nearest larger power of 2
                    int j = i + 1;

                    while (j < 32 && cnt[j] == 0)
                        j++;

                    if (j == 32)
                        return -1;

                    // Split until the required power is obtained
                    while (j > i) {
                        cnt[j]--;
                        cnt[j - 1] += 2;
                        operations++;
                        j--;
                    }

                    cnt[i]--;
                }
            }

            // Combine unused smaller powers logically
            cnt[i + 1] += cnt[i] / 2;
        }

        return operations;
    }
};