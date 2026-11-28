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

class Solution
{
public:
    bool isSameTree(TreeNode *p, TreeNode *q)
    {
        // Both are NULL, return true
        if (p == nullptr && q == nullptr) {
            return true;
        }
        // existed one is NULL, return false
        if ((p == nullptr && q != nullptr) || (p != nullptr && q == nullptr)) {
            return false;
        }
        // Both have value, check if it equal
        if (p->val != q->val) {
            return false;
        }
        // recursive to check the left and rigth subtree
        return (isSameTree(p->left, q->left) && isSameTree(p->right, q->right));
    }
};