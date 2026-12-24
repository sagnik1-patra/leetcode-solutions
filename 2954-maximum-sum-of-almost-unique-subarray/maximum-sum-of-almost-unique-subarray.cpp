class Solution {
public:
    long long maxSum(vector<int>& nums, int m, int k) {
        unordered_map<int, int> freq;

        long long sum = 0;
        long long ans = 0;

        for (int right = 0; right < nums.size(); right++) {

            // Add current element to the window
            sum += nums[right];
            freq[nums[right]]++;

            // Maintain window size of k
            if (right >= k) {
                int outgoing = nums[right - k];

                sum -= outgoing;
                freq[outgoing]--;

                if (freq[outgoing] == 0)
                    freq.erase(outgoing);
            }

            // Check if the window is almost unique
            if (right >= k - 1 && freq.size() >= m) {
                ans = max(ans, sum);
            }
        }

        return ans;
    }
};