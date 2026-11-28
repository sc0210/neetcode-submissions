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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* ptr = root;
        if(!ptr) return new TreeNode(val);
        
        while(ptr){
            if(ptr->val < val){
                if(!ptr->right) {
                    ptr->right=new TreeNode(val);
                    break;
                }
                else ptr=ptr->right;
            }
            else if(ptr->val > val){
                if(!ptr->left) {
                    ptr->left=new TreeNode(val);
                    break;
                }
                ptr=ptr->left;
            }
        }
        return root;
    }
};