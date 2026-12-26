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
    TreeNode* createBinaryTree(vector<vector<int>>& nums) {
        int n = nums.size() ;
        unordered_map<int , TreeNode*> mp;
        unordered_map<int , int> root;

        for(int i = 0 ; i< n ; i++){
            if(mp[nums[i][0]]==0){
                TreeNode* temp = new TreeNode(nums[i][0]);
                mp[nums[i][0]] = temp;
            }
            if(mp[nums[i][1]]==0){
                TreeNode* temp = new TreeNode(nums[i][1]);
                mp[nums[i][1]] = temp;
            }
            if(nums[i][2]==1){
                mp[nums[i][0]]->left = mp[nums[i][1]];
            }
            if(nums[i][2]==0){
                mp[nums[i][0]]->right = mp[nums[i][1]];
            }

            if(root[nums[i][0]] != -1){
                root[nums[i][0]] =1 ;
            }
            root[nums[i][1]] = -1;
        }
        int cnt = 0;
        for(auto &it : root){
            if(it.second == 1){
                cnt = it.first ;
                break;
            }
        }
        return mp[cnt];
    }
};
