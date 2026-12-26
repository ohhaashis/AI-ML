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
    int sumOfLeftLeaves(TreeNode* root) {
        if (root == NULL) return 0;
        
        int ans = 0;
        
        // Check if the left child exists AND if it is a leaf
        if (root->left != NULL) {
            if (root->left->left == NULL && root->left->right == NULL) {
                // It's a left leaf!
                ans += root->left->val;
            }
        }
        
        // Recurse through both sides to find more left leaves deeper in the tree
        return ans + sumOfLeftLeaves(root->left) + sumOfLeftLeaves(root->right);
    }
};