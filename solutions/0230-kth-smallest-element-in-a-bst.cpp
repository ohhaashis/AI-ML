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
    int count = 0; // Persistent counter
    int result = -1;

public:
    int kthSmallest(TreeNode* root, int k) {
        if (!root) return -1;

        // 1. Traverse Left
        kthSmallest(root->left, k);

        // 2. Process Current Node
        count++;
        if (count == k) {
            result = root->val;
            return result; 
        }

        // 3. Traverse Right (only if we haven't found the result yet)
        if (result == -1) {
            kthSmallest(root->right, k);
        }

        return result;
    }
};