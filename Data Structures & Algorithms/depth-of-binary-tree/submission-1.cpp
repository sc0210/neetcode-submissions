/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
   public:
    int maxDepth(TreeNode* root) {
        int depth = 0;
        if (!root) return depth;

        std::queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int sz = q.size();
            for (int i = sz; i > 0; i--) {
                TreeNode* curr = q.front();
                q.pop();
                if (curr->right) q.push(curr->right);
                if (curr->left) q.push(curr->left);
            }
            depth++;
        }

        return depth;
    }
};
