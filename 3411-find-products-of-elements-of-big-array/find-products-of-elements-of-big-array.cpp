class Solution {
public:
    using ll = long long;

    // Count set bits and sum their positions
    // for all integers in the range [0, x).
    pair<ll, ll> getInfo(ll x) {
        ll count = 0;
        ll exponentSum = 0;

        for (int bit = 0; (1LL << bit) < x; bit++) {
            ll half = 1LL << bit;
            ll cycle = half * 2;

            ll fullCycles = x / cycle;
            ll remainder = x % cycle;

            ll setBits = fullCycles * half +
                         max(0LL, remainder - half);

            count += setBits;
            exponentSum += setBits * bit;
        }

        return {count, exponentSum};
    }

    // Sum of exponents of the first k elements of big_nums
    ll prefixSum(ll k) {
        ll low = 1;
        ll high = k + 1;

        // Find the largest x whose preceding integers
        // contribute at most k elements.
        while (low < high) {
            ll mid = low + (high - low + 1) / 2;

            if (getInfo(mid).first <= k) {
                low = mid;
            } else {
                high = mid - 1;
            }
        }

        ll x = low;

        auto [count, exponentSum] = getInfo(x);

        ll remaining = k - count;

        // Include the required powers of two from x
        for (int bit = 0; remaining > 0; bit++) {
            if (x & (1LL << bit)) {
                exponentSum += bit;
                remaining--;
            }
        }

        return exponentSum;
    }

    // Binary exponentiation
    ll modPow(ll base, ll exp, ll mod) {
        ll result = 1 % mod;

        while (exp > 0) {
            if (exp & 1) {
                result = (result * base) % mod;
            }

            base = (base * base) % mod;
            exp >>= 1;
        }

        return result;
    }

    vector<int> findProductsOfElements(
        vector<vector<long long>>& queries) {

        vector<int> ans;

        for (auto& q : queries) {
            ll from = q[0];
            ll to = q[1];
            ll mod = q[2];

            ll exponent = prefixSum(to + 1) - prefixSum(from);

            ans.push_back(modPow(2, exponent, mod));
        }

        return ans;
    }
};