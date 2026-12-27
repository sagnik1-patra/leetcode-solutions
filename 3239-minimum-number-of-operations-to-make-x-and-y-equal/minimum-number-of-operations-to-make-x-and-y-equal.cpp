class Solution {
public:
    int minimumOperationsToMakeEqual(int x, int y) {

        if (x <= y)
            return y - x;

        queue<pair<int, int>> q;
        unordered_set<int> visited;

        q.push({x, 0});
        visited.insert(x);

        int limit = 2 * x;

        while (!q.empty()) {
            auto [num, steps] = q.front();
            q.pop();

            if (num == y)
                return steps;

            vector<int> next;

            if (num % 11 == 0)
                next.push_back(num / 11);

            if (num % 5 == 0)
                next.push_back(num / 5);

            next.push_back(num - 1);
            next.push_back(num + 1);

            for (int val : next) {
                if (val > 0 && val <= limit &&
                    !visited.count(val)) {

                    visited.insert(val);
                    q.push({val, steps + 1});
                }
            }
        }

        return -1;
    }
};