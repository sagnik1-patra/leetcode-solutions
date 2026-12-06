class Solution {
public:
    vector<vector<string>> mostPopularCreator(
        vector<string>& creators,
        vector<string>& ids,
        vector<int>& views) {

        unordered_map<string, long long> totalViews;
        unordered_map<string, int> maxViews;
        unordered_map<string, string> bestId;

        long long maxPopularity = 0;

        for (int i = 0; i < creators.size(); i++) {
            string creator = creators[i];

            // Update total popularity
            totalViews[creator] += views[i];

            maxPopularity = max(maxPopularity, 
                                totalViews[creator]);

            // Update most viewed video
            if (bestId.count(creator) == 0 ||
                views[i] > maxViews[creator] ||
                (views[i] == maxViews[creator] &&
                 ids[i] < bestId[creator])) {

                maxViews[creator] = views[i];
                bestId[creator] = ids[i];
            }
        }

        vector<vector<string>> ans;

        // Find all creators with maximum popularity
        for (auto& p : totalViews) {
            if (p.second == maxPopularity) {
                ans.push_back({p.first, bestId[p.first]});
            }
        }

        return ans;
    }
};