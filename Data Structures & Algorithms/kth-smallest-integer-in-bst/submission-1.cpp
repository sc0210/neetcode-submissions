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
    // int kthSmallest(TreeNode* root, int k) {
    //     // BFS->level-order, get the kth element
    //     vector<int> arr;
    //     dfs(root, arr);
    //     return arr[k-1];
    // }
    // // Inorder traversal
    // void dfs(TreeNode* node, vector<int>& arr){
    //     if(!node) return;
    //     dfs(node->left, arr);
    //     arr.push_back(node->val);
    //     dfs(node->right, arr);
    // }

    int kthSmallest(TreeNode* root, int k){
        stack<TreeNode*> stack;
        TreeNode* curr = root;

        while(!stack.empty() || curr!=nullptr){
            while(curr != nullptr){
                stack.push(curr);
                curr = curr ->left;
            }
        curr = stack.top();
        stack.pop();
        k--;
        if(k==0) return curr->val;
        curr = curr->right;
        }
        return -1;
    }
};
