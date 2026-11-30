class Solution {
public:
int maximumTastiness(vector<int>& price, int k) {
    sort(price.begin(), price.end());
    int low = 0, high = price.back() - price.front();
    while (low < high) {
        int d = low + (high - low + 1) / 2;
        int picked = 1, last = price.front();
        for (int p : price) if (p - last >= d) {
            last = p;
            ++picked;
        }
        if (picked >= k) low = d;
        else high = d - 1;
    }
    return low;
}
};