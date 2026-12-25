class Solution {
public:
    int minSizeSubarray(vector<int>& nums, int target) {
        int n = nums.size();

        long long total = 0;

        for (int num : nums) {
            total += num;
        }

        // Calculate complete repetitions
        long long cycles = target / total;
        long long remaining = target % total;

        long long baseLength = cycles * n;

        if (remaining == 0)
            return baseLength;

        // Sliding window over two repetitions
        int left = 0;
        int minLength = INT_MAX;
        long long sum = 0;

        for (int right = 0; right < 2 * n; right++) {

            sum += nums[right % n];

            while (sum > remaining) {
                sum -= nums[left % n];
                left++;
            }

            if (sum == remaining) {
                minLength = min(minLength, right - left + 1);
            }
        }

        if (minLength == INT_MAX)
            return -1;

        return baseLength + minLength;
    }
};