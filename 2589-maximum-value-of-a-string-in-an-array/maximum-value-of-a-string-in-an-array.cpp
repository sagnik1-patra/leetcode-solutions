class Solution {
public:
int maximumValue(vector<string>& strs) {
    int answer = 0;
    for (const auto& s : strs) {
        bool numeric = all_of(s.begin(), s.end(), [](char c) { return c >= '0' && c <= '9'; });
        answer = max(answer, numeric ? stoi(s) : (int)s.size());
    }
    return answer;
}
};