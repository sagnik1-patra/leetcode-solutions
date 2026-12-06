class Solution {
public:
    int height[100001];
    int result[100001];

    // First DFS: Calculate subtree heights
    int dfsHeight(TreeNode* root) {
        if (root == nullptr)
            return 0;

        return height[root->val] = 1 + max(
            dfsHeight(root->left),
            dfsHeight(root->right)
        );
    }

    // Second DFS: Calculate height after subtree removal
    void dfsResult(TreeNode* root, int depth, int maxHeight) {
        if (root == nullptr)
            return;

        result[root->val] = maxHeight;

        int leftHeight = root->left
                         ? height[root->left->val] : 0;

        int rightHeight = root->right
                          ? height[root->right->val] : 0;

        // Remove left subtree
        dfsResult(
            root->left,
            depth + 1,
            max(maxHeight, depth + rightHeight)
        );

        // Remove right subtree
        dfsResult(
            root->right,
            depth + 1,
            max(maxHeight, depth + leftHeight)
        );
    }

    vector<int> treeQueries(TreeNode* root, vector<int>& queries) {

        dfsHeight(root);

        dfsResult(root, 0, 0);

        vector<int> ans;

        for (int q : queries) {
            ans.push_back(result[q]);
        }

        return ans;
    }
};