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
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root == nullptr) {
            return false;
        }
        int targetsum = targetSum;
        if(root->val == targetsum && (root->left == nullptr && root->right == nullptr)) {
            return true;
        }
        else if (root->left == nullptr && root->right == nullptr) {
            return false;
        }
        else if(root->left == nullptr && root->right != nullptr) {
            return (hasPathSum(root->right,targetsum-root->val));
        }
        else if(root->left != nullptr && root->right == nullptr) {
            return (hasPathSum(root->left,targetsum-root->val));
        }
        else {
            return(hasPathSum(root->left,targetsum-root->val) || hasPathSum(root->right,targetsum-root->val));
        }
    }
};