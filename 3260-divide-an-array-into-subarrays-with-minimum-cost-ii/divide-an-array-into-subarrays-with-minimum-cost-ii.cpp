class Solution {
public:
    long long minimumCost(vector<int>& nums, int k, int dist) {
        int n = nums.size();
        int need = k - 1;

        multiset<int> small, large;
        long long sum = 0;

        // Maintain the smallest 'need' elements in small
        auto balance = [&]() {

            while (small.size() > need) {
                auto it = prev(small.end());

                sum -= *it;
                large.insert(*it);
                small.erase(it);
            }

            while (small.size() < need && !large.empty()) {
                auto it = large.begin();

                sum += *it;
                small.insert(*it);
                large.erase(it);
            }
        };

        // Insert an element
        auto add = [&](int val) {

            if (small.empty() || val <= *small.rbegin()) {
                small.insert(val);
                sum += val;
            }
            else {
                large.insert(val);
            }

            balance();
        };

        // Remove an element
        auto remove = [&](int val) {
            auto it = small.find(val);

            if (it != small.end()) {
                sum -= val;
                small.erase(it);
            }
            else {
                large.erase(large.find(val));
            }

            balance();
        };

        // Initialize first window of size dist + 1
        for (int i = 1; i <= dist + 1; i++) {
            add(nums[i]);
        }

        long long ans = nums[0] + sum;

        // Slide the window
        for (int i = dist + 2; i < n; i++) {

            remove(nums[i - dist - 1]);
            add(nums[i]);

            ans = min(ans, nums[0] + sum);
        }

        return ans;
    }
};