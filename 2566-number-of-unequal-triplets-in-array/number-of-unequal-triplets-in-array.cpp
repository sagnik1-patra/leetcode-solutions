class Solution {
public:
int unequalTriplets(vector<int>& nums) {
    unordered_map<int, int> freq;
    for (int x : nums) ++freq[x];
    int left = 0, answer = 0, n = nums.size();
    for (const auto& [value, count] : freq) {
        answer += left * count * (n - left - count);
        left += count;
    }
    return answer;
}
};