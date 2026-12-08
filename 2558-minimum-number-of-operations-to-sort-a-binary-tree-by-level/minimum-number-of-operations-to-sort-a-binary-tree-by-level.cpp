class Solution {
public:
int minimumOperations(TreeNode* root) {
    queue<TreeNode*> nodes;
    nodes.push(root);
    int answer = 0;
    while (!nodes.empty()) {
        int count = nodes.size();
        vector<pair<int,int>> level;
        for (int i = 0; i < count; ++i) {
            auto node = nodes.front();
            nodes.pop();
            level.emplace_back(node->val, i);
            if (node->left) nodes.push(node->left);
            if (node->right) nodes.push(node->right);
        }
        sort(level.begin(), level.end());
        for (int i = 0; i < count; ++i)
            while (level[i].second != i) {
                swap(level[i], level[level[i].second]);
                ++answer;
            }
    }
    return answer;
}
};