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
    bool checkq = false;
    bool checkp = false;//changed to true when found, changed to false when new search starts.
    bool check(TreeNode* root,TreeNode* p,TreeNode* q){
        if(!root) return false;
        if(root == p){
            checkp = true;
        }
        else if(root == q){
            checkq = true;
        }
        check(root->right,p,q);
        check(root->left,p,q);
        return checkp && checkq;

    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        //check whether p and q exists in root or not, if yes check in left or right, keep narrowing.
        //if left explore left, and discard right and vice versa
        if(!root) return root;
        checkp = checkq = false;
        if(check(root->right,p,q)){
            return lowestCommonAncestor(root->right,p,q);
        }
        checkp = checkq = false;
        if(check(root->left,p,q)){
            return lowestCommonAncestor(root->left,p,q);
        }
        return root;
    }
};
