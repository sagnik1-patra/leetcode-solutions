class Solution {
public:
long long minimumTotalCost(vector<int>& nums1, vector<int>& nums2) {
    int n = nums1.size(), matched = 0, dominant = 0, frequency = 0;
    vector<int> count(n + 1);
    long long cost = 0;
    for (int i = 0; i < n; ++i) if (nums1[i] == nums2[i]) {
        cost += i;
        ++matched;
        int value = nums1[i];
        if (++count[value] > frequency) {
            frequency = count[value];
            dominant = value;
        }
    }
    for (int i = 0; i < n && matched < 2 * frequency; ++i) {
        if (nums1[i] == nums2[i] || nums1[i] == dominant || nums2[i] == dominant)
            continue;
        cost += i;
        ++matched;
    }
    return matched < 2 * frequency ? -1 : cost;
}
};