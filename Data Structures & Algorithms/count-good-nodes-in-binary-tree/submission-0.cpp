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
    int count = 0;

    void countNode(TreeNode* root,int maxi){
        if(!root) return;
        if(root->val>=maxi) count++;
        maxi = max(maxi,root->val);
        if(root->left) countNode(root->left,maxi);
        if(root->right) countNode(root->right,maxi);
    }

    int goodNodes(TreeNode* root) {
        if(!root) return 0;
        countNode(root,root->val);
        return count;
    }
};
