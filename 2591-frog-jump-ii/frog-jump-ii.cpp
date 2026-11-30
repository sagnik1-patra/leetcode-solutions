class Solution {
public:
int maxJump(vector<int>& stones) {
    int answer = stones[1] - stones[0];
    for (int i = 2; i < stones.size(); ++i)
        answer = max(answer, stones[i] - stones[i - 2]);
    return answer;
}
};