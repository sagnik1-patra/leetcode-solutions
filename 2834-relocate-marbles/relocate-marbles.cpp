class Solution {
public:
    vector<int> relocateMarbles(vector<int>& nums,
                                vector<int>& moveFrom,
                                vector<int>& moveTo) {

        set<int> occupied(nums.begin(), nums.end());

        for (int i = 0; i < moveFrom.size(); i++) {
            occupied.erase(moveFrom[i]);
            occupied.insert(moveTo[i]);
        }

        return vector<int>(occupied.begin(), occupied.end());
    }
};