class Solution {
public:
    int sumImbalanceNumbers(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            vector<bool> seen(n + 2, false);
            seen[nums[i]] = true;

            int imbalance = 0;

            for (int j = i + 1; j < n; j++) {
                int x = nums[j];

                if (!seen[x]) {
                    imbalance++;

                    if (seen[x - 1])
                        imbalance--;

                    if (seen[x + 1])
                        imbalance--;

                    seen[x] = true;
                }

                ans += imbalance;
            }
        }

        return ans;
    }
};