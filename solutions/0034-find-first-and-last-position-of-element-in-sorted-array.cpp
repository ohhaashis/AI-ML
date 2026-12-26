class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        
        int n = nums.size();

        vector<int>ans;

        if(n==0){
            for(int i = 0 ; i<2 ; i++){
                ans.push_back(-1);
            }
            return ans;
        }

        bool flag = false;
        for(int val : nums){
            if(val == target){
                flag = true;
            }
        }
        if(flag==false){
            for(int i = 0 ; i<2 ; i++){
                ans.push_back(-1);
            }
        }
        
        for(int i = 0 ; i<n ; i++){
            if(nums[i]==target){
                ans.push_back(i);
                break;
            }
        }
        for(int i = n-1 ; i>=0 ; i--){
            if(nums[i]==target){
                ans.push_back(i);
                break;
            }
        }

        return ans;
    }
};