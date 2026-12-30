class Solution {
public:

    bool canMark(vector<int>& nums,
                 vector<int>& changeIndices,
                 int time) {

        int n = nums.size();

        vector<int> last(n, -1);

        // Find the last occurrence of each index
        for (int i = 0; i < time; i++) {
            last[changeIndices[i] - 1] = i;
        }

        // Every index must have a marking opportunity
        for (int i = 0; i < n; i++) {
            if (last[i] == -1)
                return false;
        }

        long long freeSeconds = 0;

        for (int i = 0; i < time; i++) {

            int idx = changeIndices[i] - 1;

            if (last[idx] == i) {

                // Check if we can reduce nums[idx] to zero
                if (freeSeconds < nums[idx])
                    return false;

                freeSeconds -= nums[idx];

            } else {

                // Use this second for decrementing
                freeSeconds++;
            }
        }

        return true;
    }

    int earliestSecondToMarkIndices(
        vector<int>& nums,
        vector<int>& changeIndices
    ) {

        int left = 1;
        int right = changeIndices.size();
        int ans = -1;

        while (left <= right) {

            int mid = left + (right - left) / 2;

            if (canMark(nums, changeIndices, mid)) {

                ans = mid;
                right = mid - 1;

            } else {

                left = mid + 1;
            }
        }

        return ans;
    }
};