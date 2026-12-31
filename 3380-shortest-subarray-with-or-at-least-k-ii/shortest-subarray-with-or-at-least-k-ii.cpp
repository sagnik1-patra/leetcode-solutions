class Solution {
public:
    int minimumSubarrayLength(vector<int>& nums, int k) {

        int n = nums.size();

        vector<int> bitCount(30, 0);

        int left = 0;
        int currentOR = 0;
        int answer = INT_MAX;

        for (int right = 0; right < n; right++) {

            // Add nums[right] to the window
            for (int b = 0; b < 30; b++) {

                if (nums[right] & (1 << b)) {
                    bitCount[b]++;
                    currentOR |= (1 << b);
                }
            }

            // Shrink the window while special
            while (left <= right && currentOR >= k) {

                answer = min(answer, right - left + 1);

                // Remove nums[left] from the window
                for (int b = 0; b < 30; b++) {

                    if (nums[left] & (1 << b)) {

                        bitCount[b]--;

                        // Clear bit if no element contains it
                        if (bitCount[b] == 0) {
                            currentOR &= ~(1 << b);
                        }
                    }
                }

                left++;
            }
        }

        return answer == INT_MAX ? -1 : answer;
    }
};