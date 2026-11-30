class Solution {
public:
int bestClosingTime(string customers) {
    int best = 0, score = 0, answer = 0;
    for (int i = 0; i < customers.size(); ++i) {
        score += customers[i] == 'Y' ? 1 : -1;
        if (score > best) {
            best = score;
            answer = i + 1;
        }
    }
    return answer;
}
};