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
    vector<vector<int>> levelOrder(TreeNode* root) {
         vector<vector<int>> res;
         queue<TreeNode*> Q;
         if(root==nullptr) return res;
         Q.push(root);


         while(!Q.empty()){
            int SIZE = Q.size();
            vector<int> LEVEL;
            for(int i=SIZE; i>0; i--){
                TreeNode* node = Q.front();
                Q.pop();
                LEVEL.push_back(node->val);
                if(node->left) Q.push(node->left);
                if(node->right) Q.push(node->right);
            }
            res.emplace_back(LEVEL);
         }
         return res;
    }
};
