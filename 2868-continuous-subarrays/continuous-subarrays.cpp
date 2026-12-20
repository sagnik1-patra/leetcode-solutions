class Solution {
public:
    long long continuousSubarrays(vector<int>& nums) {
        deque<int> minQ, maxQ;
        int left = 0;
        long long ans = 0;

        for (int right = 0; right < nums.size(); right++) {

            // Maintain minimum elements
            while (!minQ.empty() && 
                   nums[minQ.back()] > nums[right]) {
                minQ.pop_back();
            }
            minQ.push_back(right);

            // Maintain maximum elements
            while (!maxQ.empty() && 
                   nums[maxQ.back()] < nums[right]) {
                maxQ.pop_back();
            }
            maxQ.push_back(right);

            // Shrink invalid window
            while (nums[maxQ.front()] - nums[minQ.front()] > 2) {

                if (minQ.front() == left)
                    minQ.pop_front();

                if (maxQ.front() == left)
                    maxQ.pop_front();

                left++;
            }

            // Count valid subarrays ending at right
            ans += right - left + 1;
        }

        return ans;
    }
};