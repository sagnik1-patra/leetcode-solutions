class Solution {
public:
    int amountOfTime(TreeNode* root, int start) {
        unordered_map<int, vector<int>> adj;

        queue<TreeNode*> nodes;
        nodes.push(root);

        // Convert binary tree into an undirected graph
        while (!nodes.empty()) {
            TreeNode* node = nodes.front();
            nodes.pop();

            if (node->left) {
                adj[node->val].push_back(node->left->val);
                adj[node->left->val].push_back(node->val);

                nodes.push(node->left);
            }

            if (node->right) {
                adj[node->val].push_back(node->right->val);
                adj[node->right->val].push_back(node->val);

                nodes.push(node->right);
            }
        }

        queue<int> q;
        unordered_set<int> visited;

        q.push(start);
        visited.insert(start);

        int minutes = -1;

        // Spread infection using BFS
        while (!q.empty()) {
            int size = q.size();

            while (size--) {
                int node = q.front();
                q.pop();

                for (int neighbor : adj[node]) {
                    if (!visited.count(neighbor)) {
                        visited.insert(neighbor);
                        q.push(neighbor);
                    }
                }
            }

            minutes++;
        }

        return minutes;
    }
};