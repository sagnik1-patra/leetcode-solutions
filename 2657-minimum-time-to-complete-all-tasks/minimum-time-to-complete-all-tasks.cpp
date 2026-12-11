
class Solution {
public:
    int findMinimumTime(vector<vector<int>>& tasks) {

        // Sort by ending time
        sort(tasks.begin(), tasks.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[1] < b[1];
             });

        vector<bool> on(2001, false);

        int ans = 0;

        for (auto &task : tasks) {

            int start = task[0];
            int end = task[1];
            int duration = task[2];

            // Count already scheduled time
            for (int i = start; i <= end; i++) {
                if (on[i]) {
                    duration--;
                }
            }

            // Schedule remaining time as late as possible
            for (int i = end; duration > 0; i--) {

                if (!on[i]) {
                    on[i] = true;
                    ans++;
                    duration--;
                }
            }
        }

        return ans;
    }
};
