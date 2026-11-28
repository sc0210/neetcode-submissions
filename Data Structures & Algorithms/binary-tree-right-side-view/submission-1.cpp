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

    vector<int> rightSideView(TreeNode* root) {
        vector<int>res;
        if(!root) return res;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int rightMost;
            vector<int> level;

            for(int i=q.size() ; i>0 ; i--){
                TreeNode* cur = q.front();
                q.pop();
                if(cur){
                    level.push_back(cur->val);
                    q.push(cur->left);
                    q.push(cur->right);
                }
            }
            if(!level.empty()){
                res.push_back(level.back());
            }
        }
        return res;

        return res;
        
    }
};
