class Solution {
public:
    vector<int> bit;

    void update(int index, int n) {
        while (index <= n) {
            bit[index]++;
            index += index & (-index);
        }
    }

    int query(int index) {
        int count = 0;

        while (index > 0) {
            count += bit[index];
            index -= index & (-index);
        }

        return count;
    }

    long long numberOfPairs(vector<int>& nums1,
                            vector<int>& nums2, int diff) {
        int n = nums1.size();

        vector<int> arr(n);

        for (int i = 0; i < n; i++) {
            arr[i] = nums1[i] - nums2[i];
        }

        // Coordinate compression
        vector<int> sorted = arr;

        sort(sorted.begin(), sorted.end());

        sorted.erase(unique(sorted.begin(), sorted.end()),
                     sorted.end());

        int m = sorted.size();

        bit.assign(m + 1, 0);

        long long ans = 0;

        for (int j = 0; j < n; j++) {

            // Count previous elements <= arr[j] + diff
            int pos = upper_bound(sorted.begin(),
                                  sorted.end(),
                                  arr[j] + diff)
                      - sorted.begin();

            ans += query(pos);

            // Insert current element
            int index = lower_bound(sorted.begin(),
                                    sorted.end(),
                                    arr[j])
                        - sorted.begin() + 1;

            update(index, m);
        }

        return ans;
    }
};