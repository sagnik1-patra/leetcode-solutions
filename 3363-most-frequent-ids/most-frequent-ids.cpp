class Solution {
public:
    vector<long long> mostFrequentIDs(
        vector<int>& nums, vector<int>& freq) {

        unordered_map<int, long long> count;

        priority_queue<pair<long long, int>> pq;

        vector<long long> ans;

        for (int i = 0; i < nums.size(); i++) {

            int id = nums[i];

            // Update current frequency
            count[id] += freq[i];

            // Insert updated frequency into max heap
            pq.push({count[id], id});

            // Remove outdated entries
            while (!pq.empty() && 
                   pq.top().first != count[pq.top().second]) {

                pq.pop();
            }

            // Store maximum frequency
            ans.push_back(pq.empty() ? 0 : pq.top().first);
        }

        return ans;
    }
};