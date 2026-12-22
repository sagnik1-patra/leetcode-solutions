class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums, int x) {
        int n = nums.size();
        int ans = INT_MAX;

        if (x == 0)
            return 0;

        set<int> st;

        for (int i = x; i < n; i++) {
            // Insert an element at least x indices away
            st.insert(nums[i - x]);

            // Find the smallest element >= nums[i]
            auto it = st.lower_bound(nums[i]);

            // Check successor
            if (it != st.end()) {
                ans = min(ans, abs(nums[i] - *it));
            }

            // Check predecessor
            if (it != st.begin()) {
                auto prevIt = prev(it);
                ans = min(ans, abs(nums[i] - *prevIt));
            }

            // Minimum possible difference
            if (ans == 0)
                return 0;
        }

        return ans;
    }
};