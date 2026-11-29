class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        sort(players.begin(), players.end());
        sort(trainers.begin(), trainers.end());
        int matched = 0;
        for (int capacity : trainers)
            if (matched < players.size() && players[matched] <= capacity) ++matched;
        return matched;
    }
};