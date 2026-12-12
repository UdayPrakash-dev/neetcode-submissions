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

    int solve(TreeNode* root,int val){
        if(!root) return val;
        int left = solve(root->left,val) + 1;
        int right = solve(root->right,val) + 1;
        val = max({val,left,right});
        return val;
    }
    int maxDepth(TreeNode* root) {
        if(!root) return 0;
        int val = 0;
        int ans = solve(root,val);
        return ans;
    }
};
