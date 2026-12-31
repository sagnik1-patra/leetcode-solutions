class Solution {
public:
    vector<long long> unmarkedSumArray(
        vector<int>& nums, vector<vector<int>>& queries) {

        int n = nums.size();

        vector<pair<int, int>> sorted;
        vector<bool> marked(n, false);
        vector<long long> answer;

        long long total = 0;

        for (int i = 0; i < n; i++) {
            sorted.push_back({nums[i], i});
            total += nums[i];
        }

        // Sort by value, then by original index
        sort(sorted.begin(), sorted.end());

        int ptr = 0;

        for (auto& query : queries) {

            int index = query[0];
            int k = query[1];

            // Mark the specified index
            if (!marked[index]) {
                marked[index] = true;
                total -= nums[index];
            }

            // Mark k smallest unmarked elements
            while (k > 0 && ptr < n) {

                int idx = sorted[ptr].second;

                if (!marked[idx]) {
                    marked[idx] = true;
                    total -= nums[idx];
                    k--;
                }

                ptr++;
            }

            answer.push_back(total);
        }

        return answer;
    }
};