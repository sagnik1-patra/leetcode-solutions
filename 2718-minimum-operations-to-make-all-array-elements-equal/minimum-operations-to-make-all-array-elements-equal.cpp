
class Solution {
public:
    vector<long long> minOperations(vector<int>& nums,
                                    vector<int>& queries) {

        int n = nums.size();

        // Step 1: Sort the array
        sort(nums.begin(), nums.end());

        // Step 2: Build prefix sum
        vector<long long> prefix(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }

        vector<long long> ans;

        // Step 3: Process each query
        for (int x : queries) {

            // Find first element greater than x
            int idx = upper_bound(nums.begin(),
                                  nums.end(), x) - nums.begin();

            // Cost to increase smaller elements
            long long leftCost =
                1LL * x * idx - prefix[idx];

            // Cost to decrease larger elements
            long long rightCost =
                (prefix[n] - prefix[idx])
                - 1LL * x * (n - idx);

            ans.push_back(leftCost + rightCost);
        }

        return ans;
    }
};
