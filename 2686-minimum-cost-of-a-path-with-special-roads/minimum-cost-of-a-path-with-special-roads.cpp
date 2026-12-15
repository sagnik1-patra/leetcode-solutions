class Solution {
public:
    int dist(int x1, int y1, int x2, int y2) {
        return abs(x1 - x2) + abs(y1 - y2);
    }

    int minimumCost(vector<int>& start, vector<int>& target,
                    vector<vector<int>>& specialRoads) {

        // {cost, x, y}
        priority_queue<vector<int>,
                       vector<vector<int>>,
                       greater<vector<int>>> pq;

        map<pair<int, int>, int> mp;

        pq.push({0, start[0], start[1]});
        mp[{start[0], start[1]}] = 0;

        int ans = dist(start[0], start[1], target[0], target[1]);

        while (!pq.empty()) {
            auto curr = pq.top();
            pq.pop();

            int cost = curr[0];
            int x = curr[1];
            int y = curr[2];

            if (cost > mp[{x, y}])
                continue;

            // Move directly to target
            ans = min(ans, cost + dist(x, y, target[0], target[1]));

            // Explore every special road
            for (auto& road : specialRoads) {
                int x1 = road[0];
                int y1 = road[1];
                int x2 = road[2];
                int y2 = road[3];
                int c = road[4];

                int newCost = cost + dist(x, y, x1, y1) + c;

                if (!mp.count({x2, y2}) ||
                    newCost < mp[{x2, y2}]) {

                    mp[{x2, y2}] = newCost;
                    pq.push({newCost, x2, y2});
                }
            }
        }

        return ans;
    }
};