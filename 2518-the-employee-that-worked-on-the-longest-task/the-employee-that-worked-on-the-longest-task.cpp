class Solution {
public:
    int hardestWorker(int n, vector<vector<int>>& logs) {
        int prevTime = 0;
        int maxTime = 0;
        int ans = n;

        for (auto& log : logs) {
            int id = log[0];
            int leaveTime = log[1];

            int duration = leaveTime - prevTime;

            if (duration > maxTime) {
                maxTime = duration;
                ans = id;
            }
            else if (duration == maxTime) {
                ans = min(ans, id);
            }

            prevTime = leaveTime;
        }

        return ans;
    }
};