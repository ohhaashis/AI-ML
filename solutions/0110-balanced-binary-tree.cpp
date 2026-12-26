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

// private:


public:

    int heightBT(TreeNode* root){

        if(!root) return 0;

        int h_l = heightBT(root->left);
        if(h_l == -1) return -1;
        int h_r = heightBT(root->right);
        if(h_r == -1) return -1;

        int ans = abs(h_l - h_r);

        if(ans>1){
            return -1;
        }

        return max(h_l,h_r) + 1;
    }

    bool isBalanced(TreeNode* root) {
        if(root==NULL) return true;
        return heightBT(root) != -1;
    }
};