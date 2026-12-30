class Solution {
public:

    bool canMark(vector<int>& nums,
                 vector<int>& changeIndices,
                 vector<int>& first,
                 long long total,
                 int time) {

        priority_queue<int, vector<int>, greater<int>> pq;

        long long saved = 0;

        // Traverse backwards
        for (int i = time - 1; i >= 0; i--) {

            int idx = changeIndices[i] - 1;

            // Consider only the first occurrence
            // Resetting is beneficial only when nums[idx] > 1
            if (first[idx] != i || nums[idx] <= 1)
                continue;

            pq.push(nums[idx]);

            saved += nums[idx] - 1LL;

            // Every reset requires another second for marking
            int capacity = (time - i) / 2;

            // Remove the least beneficial reset
            if (pq.size() > capacity) {

                saved -= pq.top() - 1LL;

                pq.pop();
            }
        }

        return total - saved <= time;
    }

    int earliestSecondToMarkIndices(
        vector<int>& nums,
        vector<int>& changeIndices
    ) {

        int n = nums.size();
        int m = changeIndices.size();

        vector<int> first(n, -1);

        // Store the first occurrence of every index
        for (int i = 0; i < m; i++) {

            int idx = changeIndices[i] - 1;

            if (first[idx] == -1)
                first[idx] = i;
        }

        // Total seconds without using any reset
        long long total = n;

        for (int num : nums)
            total += num;

        int left = n;
        int right = m;
        int ans = -1;

        while (left <= right) {

            int mid = left + (right - left) / 2;

            if (canMark(nums, changeIndices, first, total, mid)) {

                ans = mid;
                right = mid - 1;

            } else {

                left = mid + 1;
            }
        }

        return ans;
    }
};