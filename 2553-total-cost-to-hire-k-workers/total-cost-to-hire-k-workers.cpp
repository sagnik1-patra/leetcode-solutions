class Solution {
public:
    long long totalCost(vector<int>& costs, int k, int candidates) {
        using Entry = pair<int, int>;
        priority_queue<Entry, vector<Entry>, greater<Entry>> front, back;
        int left = 0, right = (int)costs.size() - 1;
        for (int i = 0; i < candidates && left <= right; ++i, ++left)
            front.emplace(costs[left], left);
        for (int i = 0; i < candidates && left <= right; ++i, --right)
            back.emplace(costs[right], right);
        long long total = 0;
        while (k--) {
            if (back.empty() || (!front.empty() && front.top() <= back.top())) {
                total += front.top().first;
                front.pop();
                if (left <= right) {
                    front.emplace(costs[left], left);
                    ++left;
                }
            } else {
                total += back.top().first;
                back.pop();
                if (left <= right) {
                    back.emplace(costs[right], right);
                    --right;
                }
            }
        }
        return total;
    }
};