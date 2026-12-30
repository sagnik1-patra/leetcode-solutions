class Solution {
public:

    class FenwickTree {
    public:
        vector<int> tree;
        int n;

        FenwickTree(int size) {
            n = size;
            tree.resize(n + 1, 0);
        }

        // Update frequency of an element
        void update(int idx, int val) {
            while (idx <= n) {
                tree[idx] += val;
                idx += idx & -idx;
            }
        }

        // Calculate prefix frequency
        int query(int idx) {
            int sum = 0;

            while (idx > 0) {
                sum += tree[idx];
                idx -= idx & -idx;
            }

            return sum;
        }
    };

    vector<int> resultArray(vector<int>& nums) {

        // Coordinate compression
        vector<int> sorted = nums;

        sort(sorted.begin(), sorted.end());

        sorted.erase(
            unique(sorted.begin(), sorted.end()),
            sorted.end()
        );

        int m = sorted.size();

        FenwickTree bit1(m), bit2(m);

        vector<int> arr1, arr2;

        auto getRank = [&](int x) {
            return lower_bound(sorted.begin(),
                               sorted.end(), x)
                               - sorted.begin() + 1;
        };

        // Initialize both arrays
        arr1.push_back(nums[0]);
        arr2.push_back(nums[1]);

        bit1.update(getRank(nums[0]), 1);
        bit2.update(getRank(nums[1]), 1);

        for (int i = 2; i < nums.size(); i++) {

            int rank = getRank(nums[i]);

            // Count elements strictly greater than nums[i]
            int greater1 = arr1.size() - bit1.query(rank);
            int greater2 = arr2.size() - bit2.query(rank);

            if (greater1 > greater2 ||
                (greater1 == greater2 &&
                 arr1.size() <= arr2.size())) {

                arr1.push_back(nums[i]);
                bit1.update(rank, 1);

            } else {

                arr2.push_back(nums[i]);
                bit2.update(rank, 1);
            }
        }

        arr1.insert(arr1.end(), arr2.begin(), arr2.end());

        return arr1;
    }
};