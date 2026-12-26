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

    // T.C = O(n*n)
    // int height(TreeNode* root){
    //     if(root == NULL) return 0;

    //     int leftheight = height(root->left);
    //     int rightheight = height(root->right);

    //     return max(leftheight,rightheight) + 1;
    // }

    // int diameterOfBinaryTree(TreeNode* root) {
    //     if(root==NULL) return 0;

    //     int leftDiameter = diameterOfBinaryTree(root->left);
    //     int rightDiameter = diameterOfBinaryTree(root->right);

    //     int currDiameter = height(root->left) + height(root->right);

    //     return max(leftDiameter,max(rightDiameter,currDiameter));
   // }


    // T.C = O(n)
    
    int ans = 0;

    int height(TreeNode* root){
        if(root == NULL) return 0;

        int leftheight = height(root->left);
        int rightheight = height(root->right);

        ans = max(ans,leftheight+rightheight);

        return max(leftheight,rightheight) + 1;
    }

    int diameterOfBinaryTree(TreeNode* root) {
        if(root==NULL) return 0;
        height(root);

        return ans;
    }
};