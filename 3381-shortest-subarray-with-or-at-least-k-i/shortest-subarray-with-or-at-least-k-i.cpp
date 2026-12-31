class Solution {
public:
    int minimumSubarrayLength(vector<int>& nums, int k) {

        vector<int> bitCount(6, 0);

        int left = 0;
        int currentOR = 0;
        int answer = INT_MAX;

        for (int right = 0; right < nums.size(); right++) {

            // Add current element to the window
            for (int b = 0; b < 6; b++) {

                if (nums[right] & (1 << b)) {
                    bitCount[b]++;
                    currentOR |= (1 << b);
                }
            }

            // Shrink the window while it remains valid
            while (left <= right && currentOR >= k) {

                answer = min(answer, right - left + 1);

                // Remove the leftmost element
                for (int b = 0; b < 6; b++) {

                    if (nums[left] & (1 << b)) {

                        bitCount[b]--;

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