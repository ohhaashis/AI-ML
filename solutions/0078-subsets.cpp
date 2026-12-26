class Solution {
public:

    void geTallSubsets(vector<int>& nums,vector<int>& ans,int i,vector<vector<int>>&allSubSets) {
        if(i==nums.size()){
            // store subsets
            allSubSets.push_back({ans});
            return;
        }        

        // include
        ans.push_back(nums[i]);
        geTallSubsets(nums,ans,i+1,allSubSets);

        ans.pop_back();
        // exclude 
        geTallSubsets(nums,ans,i+1,allSubSets);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allSubSets ;

        vector<int>ans;
        geTallSubsets(nums,ans,0,allSubSets);
        return allSubSets;
    }
};