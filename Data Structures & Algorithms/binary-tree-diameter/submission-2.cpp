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
    int SideDepth(TreeNode* root){
        if(!root) return 0;
        return 1 + max(SideDepth(root->right),SideDepth(root->left));
    }

    //I need to check whether this node is the root of the diameter or whether any of the node in the subtree is the root of diameter;
    int solve(TreeNode* root, int val){
        if(!root) return 0;
        int left = SideDepth(root->left);
        int right = SideDepth(root->right);
        int curr = left + right;

        int rightD = solve(root->right,val);
        int leftD = solve(root->left,val);
        val = max({curr,rightD,leftD});
        return val;
    }

    int diameterOfBinaryTree(TreeNode* root) {
        return solve(root,0);
    }
};
