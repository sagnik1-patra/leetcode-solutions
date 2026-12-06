class Solution {
public:
    vector<vector<int>> adj;

    int dfs(int node, int parent, int target, vector<int>& nums) {
        int sum = nums[node];

        for (int child : adj[node]) {
            if (child == parent)
                continue;

            int childSum = dfs(child, node, target, nums);

            if (childSum == -1)
                return -1;

            sum += childSum;
        }

        // Component sum exceeds target
        if (sum > target)
            return -1;

        // Valid component found
        if (sum == target)
            return 0;

        return sum;
    }

    int componentValue(vector<int>& nums, vector<vector<int>>& edges) {
        int n = nums.size();

        adj.assign(n, vector<int>());

        // Construct adjacency list
        for (auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        int totalSum = accumulate(nums.begin(), nums.end(), 0);
        int maxValue = *max_element(nums.begin(), nums.end());

        // Try maximum possible number of components
        for (int k = totalSum / maxValue; k >= 1; k--) {

            if (totalSum % k != 0)
                continue;

            int target = totalSum / k;

            if (dfs(0, -1, target, nums) == 0)
                return k - 1;
        }

        return 0;
    }
};