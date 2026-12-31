class Solution {
public:
    long long numberOfSubarrays(vector<int>& nums) {
        stack<pair<int, int>> st;
        long long ans = 0;

        for (int num : nums) {

            // Remove smaller elements
            while (!st.empty() && st.top().first < num) {
                st.pop();
            }

            // Count occurrences of the current maximum
            if (!st.empty() && st.top().first == num) {
                st.top().second++;
            } else {
                st.push({num, 1});
            }

            ans += st.top().second;
        }

        return ans;
    }
};