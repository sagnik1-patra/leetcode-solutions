
class Solution {
public:
    int miceAndCheese(vector<int>& reward1,
                      vector<int>& reward2, int k) {

        int n = reward1.size();

        int ans = 0;
        vector<int> diff;

        // Assume second mouse eats all the cheese
        for (int i = 0; i < n; i++) {

            ans += reward2[i];

            diff.push_back(reward1[i] - reward2[i]);
        }

        // Sort differences in descending order
        sort(diff.begin(), diff.end(), greater<int>());

        // Give exactly k cheeses to the first mouse
        for (int i = 0; i < k; i++) {
            ans += diff[i];
        }

        return ans;
    }
};
