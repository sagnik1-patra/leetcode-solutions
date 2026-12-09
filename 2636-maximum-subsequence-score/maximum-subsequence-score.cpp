class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {

        int n = nums1.size();

        vector<pair<int, int>> arr;

        for (int i = 0; i < n; i++) {
            arr.push_back({nums2[i], nums1[i]});
        }

        // Sort according to nums2 in descending order
        sort(arr.rbegin(), arr.rend());

        // Min heap
        priority_queue<int, vector<int>, greater<int>> pq;

        long long sum = 0;
        long long ans = 0;

        for (auto &p : arr) {

            int b = p.first;
            int a = p.second;

            pq.push(a);
            sum += a;

            if (pq.size() > k) {
                sum -= pq.top();
                pq.pop();
            }

            if (pq.size() == k) {
                ans = max(ans, sum * b);
            }
        }

        return ans;
    }
};