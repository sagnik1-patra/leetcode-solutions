class Solution {
public:
    int minimumLevels(vector<int>& possible) {

        int n = possible.size();
        int total = 0;

        // Calculate total score
        for (int x : possible) {
            total += (x == 1 ? 1 : -1);
        }

        int alice = 0;

        // Bob must play at least one level
        for (int i = 0; i < n - 1; i++) {

            alice += (possible[i] == 1 ? 1 : -1);

            int bob = total - alice;

            if (alice > bob) {
                return i + 1;
            }
        }

        return -1;
    }
};