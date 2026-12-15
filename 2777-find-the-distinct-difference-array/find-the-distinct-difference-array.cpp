class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        unordered_set<int> prefix;
        unordered_map<int, int> suffix;
        vector<int> ans;

        for (int x : nums) {
            suffix[x]++;
        }

        for (int x : nums) {
            prefix.insert(x);

            suffix[x]--;

            if (suffix[x] == 0) {
                suffix.erase(x);
            }

            ans.push_back((int)prefix.size() - (int)suffix.size());
        }

        return ans;
    }
};