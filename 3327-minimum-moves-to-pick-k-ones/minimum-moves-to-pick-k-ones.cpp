class Solution {
public:
    long long minimumMoves(vector<int>& nums, int k, int maxChanges) {

        vector<long long> positions;

        int consecutive = 0;
        int maxConsecutive = 0;

        // Store positions of ones and find consecutive ones
        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] == 1) {
                positions.push_back(i);

                consecutive++;
                maxConsecutive = max(maxConsecutive, consecutive);
            } else {
                consecutive = 0;
            }
        }

        // At most 3 consecutive ones provide a special advantage
        int c = min({maxConsecutive, 3, k});

        // Case 1: Nearby ones and changes are sufficient
        if (c + maxChanges >= k) {
            return max(0, c - 1) + 2LL * (k - c);
        }

        // Case 2: We must collect more existing ones
        int required = k - maxChanges;
        int m = positions.size();

        // Construct prefix sum of positions
        vector<long long> prefix(m + 1, 0);

        for (int i = 0; i < m; i++) {
            prefix[i + 1] = prefix[i] + positions[i];
        }

        long long answer = LLONG_MAX;

        // Sliding window of required existing ones
        for (int left = 0; left + required <= m; left++) {

            int right = left + required - 1;
            int mid = (left + right) / 2;

            long long median = positions[mid];

            // Cost of moving ones from the left
            long long leftCost =
                median * (mid - left) -
                (prefix[mid] - prefix[left]);

            // Cost of moving ones from the right
            long long rightCost =
                (prefix[right + 1] - prefix[mid + 1]) -
                median * (right - mid);

            answer = min(answer, leftCost + rightCost);
        }

        return answer + 2LL * maxChanges;
    }
};