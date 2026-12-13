
class Solution {
public:
    vector<long long> distance(vector<int>& nums) {

        int n = nums.size();

        vector<long long> ans(n, 0);

        unordered_map<int, long long> count;
        unordered_map<int, long long> sum;

        // Left to right traversal
        for (int i = 0; i < n; i++) {

            int x = nums[i];

            ans[i] = i * count[x] - sum[x];

            count[x]++;
            sum[x] += i;
        }

        // Reset hash maps
        count.clear();
        sum.clear();

        // Right to left traversal
        for (int i = n - 1; i >= 0; i--) {

            int x = nums[i];

            ans[i] += sum[x] - i * count[x];

            count[x]++;
            sum[x] += i;
        }

        return ans;
    }
};
