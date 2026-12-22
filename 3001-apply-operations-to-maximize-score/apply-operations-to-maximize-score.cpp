class Solution {
public:
    static constexpr int MOD = 1000000007;

    // Binary exponentiation
    long long power(long long base, long long exp) {
        long long result = 1;

        while (exp > 0) {
            if (exp & 1)
                result = (result * base) % MOD;

            base = (base * base) % MOD;
            exp >>= 1;
        }

        return result;
    }

    int maximumScore(vector<int>& nums, int k) {
        int n = nums.size();
        int M = *max_element(nums.begin(), nums.end());

        // Step 1: Calculate distinct prime factor counts
        vector<int> primeScore(M + 1, 0);

        for (int p = 2; p <= M; p++) {
            if (primeScore[p] == 0) {
                for (int j = p; j <= M; j += p) {
                    primeScore[j]++;
                }
            }
        }

        vector<int> score(n);

        for (int i = 0; i < n; i++) {
            score[i] = primeScore[nums[i]];
        }

        // Step 2: Find previous greater or equal prime score
        vector<int> left(n, -1);
        vector<int> right(n, n);

        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && score[st.top()] < score[i]) {
                st.pop();
            }

            if (!st.empty())
                left[i] = st.top();

            st.push(i);
        }

        while (!st.empty())
            st.pop();

        // Step 3: Find next strictly greater prime score
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && score[st.top()] <= score[i]) {
                st.pop();
            }

            if (!st.empty())
                right[i] = st.top();

            st.push(i);
        }

        // Step 4: Calculate number of valid subarrays
        vector<pair<int, long long>> candidates;

        for (int i = 0; i < n; i++) {
            long long count =
                1LL * (i - left[i]) * (right[i] - i);

            candidates.push_back({nums[i], count});
        }

        // Step 5: Prioritize larger numbers
        sort(candidates.rbegin(), candidates.rend());

        long long ans = 1;
        long long remaining = k;

        for (auto& [value, count] : candidates) {
            if (remaining == 0)
                break;

            long long operations = min(remaining, count);

            ans = (ans * power(value, operations)) % MOD;

            remaining -= operations;
        }

        return ans;
    }
};