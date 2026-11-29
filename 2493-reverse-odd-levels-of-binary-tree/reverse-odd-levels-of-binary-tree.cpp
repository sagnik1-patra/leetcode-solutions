class Solution {
public:
    TreeNode* reverseOddLevels(TreeNode* root) {
        auto visit = [&](auto&& self, TreeNode* left, TreeNode* right, bool reverse) -> void {
            if (!left) return;
            if (reverse) swap(left->val, right->val);
            self(self, left->left, right->right, !reverse);
            self(self, left->right, right->left, !reverse);
        };
        visit(visit, root->left, root->right, true);
        return root;
    }
};