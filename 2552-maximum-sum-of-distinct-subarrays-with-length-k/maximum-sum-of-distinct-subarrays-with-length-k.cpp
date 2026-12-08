class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        long long sum = 0;
        long long maxSum = 0;

        for (int i = 0; i < nums.size(); i++) {

            // Add incoming element
            sum += nums[i];
            freq[nums[i]]++;

            // Remove outgoing element
            if (i >= k) {
                sum -= nums[i - k];
                freq[nums[i - k]]--;

                if (freq[nums[i - k]] == 0) {
                    freq.erase(nums[i - k]);
                }
            }

            // Check if all elements are distinct
            if (freq.size() == k) {
                maxSum = max(maxSum, sum);
            }
        }

        return maxSum;
    }
};