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
    bool balanced = true;
    int checkDepth(TreeNode* root){
        if(!root) return 0;

        int left = checkDepth(root->left);
        if(left==-1) return -1;
        int right = checkDepth(root->right);
        if(right == -1) return -1;
        if(abs(left-right)>1){
            balanced = false;
        }
        return  1 + max(left, right);
    }
    bool isBalanced(TreeNode* root) {
        balanced = true;
        checkDepth(root);
        return balanced;
    }
};
