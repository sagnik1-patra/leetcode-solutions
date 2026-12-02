class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int n = garbage.size();

        int lastM = 0, lastP = 0, lastG = 0;
        int total = 0;

        // Count garbage and find last occurrence of each type
        for (int i = 0; i < n; i++) {
            total += garbage[i].size();

            for (char c : garbage[i]) {
                if (c == 'M')
                    lastM = i;
                else if (c == 'P')
                    lastP = i;
                else if (c == 'G')
                    lastG = i;
            }
        }

        // Calculate travel time for each truck
        for (int i = 0; i < n - 1; i++) {
            if (i < lastM)
                total += travel[i];

            if (i < lastP)
                total += travel[i];

            if (i < lastG)
                total += travel[i];
        }

        return total;
    }
};