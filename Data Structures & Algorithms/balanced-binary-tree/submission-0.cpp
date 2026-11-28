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
    bool isBalanced(TreeNode* root) {
        bool state = true;
        dfs(root, &state);
        return state;
    }
    int dfs(TreeNode* root, bool* state){
        if(root==nullptr) return 0;

        int left = dfs(root->left, state);
        int right = dfs(root->right, state);
        if(left-right > 1 || left-right <-1){
            *state = false;
        };

        return 1+max(left,right);
    }
};
