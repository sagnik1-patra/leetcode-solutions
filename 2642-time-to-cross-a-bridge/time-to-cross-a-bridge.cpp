class Solution {
public:
    int findCrossingTime(int n, int k, vector<vector<int>>& time) {

        // {efficiency, worker index}
        priority_queue<pair<int, int>> waitLeft, waitRight;

        // {finish time, worker index}
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > workLeft, workRight;

        // Initially all workers are on the left
        for (int i = 0; i < k; i++) {
            int efficiency = time[i][0] + time[i][2];

            waitLeft.push({efficiency, i});
        }

        int currTime = 0;

        while (n > 0 || !waitRight.empty() || !workRight.empty()) {

            // Workers finished putting boxes
            while (!workLeft.empty() &&
                   workLeft.top().first <= currTime) {

                int i = workLeft.top().second;
                workLeft.pop();

                waitLeft.push({
                    time[i][0] + time[i][2], i
                });
            }

            // Workers finished picking boxes
            while (!workRight.empty() &&
                   workRight.top().first <= currTime) {

                int i = workRight.top().second;
                workRight.pop();

                waitRight.push({
                    time[i][0] + time[i][2], i
                });
            }

            // Priority 1: Right to left
            if (!waitRight.empty()) {

                int i = waitRight.top().second;
                waitRight.pop();

                currTime += time[i][2];

                workLeft.push({
                    currTime + time[i][3], i
                });
            }

            // Priority 2: Left to right
            else if (n > 0 && !waitLeft.empty()) {

                int i = waitLeft.top().second;
                waitLeft.pop();

                currTime += time[i][0];

                workRight.push({
                    currTime + time[i][1], i
                });

                n--;
            }

            // Nobody can cross right now
            else {
                int nextTime = INT_MAX;

                if (!workRight.empty()) {
                    nextTime = min(
                        nextTime,
                        workRight.top().first
                    );
                }

                if (n > 0 && !workLeft.empty()) {
                    nextTime = min(
                        nextTime,
                        workLeft.top().first
                    );
                }

                currTime = nextTime;
            }
        }

        return currTime;
    }
};