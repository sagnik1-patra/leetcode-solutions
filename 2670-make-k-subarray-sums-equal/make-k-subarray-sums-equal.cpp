
class Solution {
public:
    long long makeSubKSumEqual(vector<int>& arr, int k) {

        int n = arr.size();

        // Find the number of independent groups
        int g = gcd(n, k);

        long long ans = 0;

        // Process each group
        for (int i = 0; i < g; i++) {

            vector<int> group;

            // Collect elements belonging to this group
            for (int j = i; j < n; j += g) {
                group.push_back(arr[j]);
            }

            // Sort the group
            sort(group.begin(), group.end());

            // Find the median
            int median = group[group.size() / 2];

            // Calculate operations
            for (int x : group) {
                ans += abs(x - median);
            }
        }

        return ans;
    }
};
