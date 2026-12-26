class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        for(int val : nums){
            if(val == target){
                return true;
            }
        }return false;
    }
};