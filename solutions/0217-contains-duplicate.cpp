class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> arr ;
        for(int val : nums){
            arr[val]++;
        }
        for(int val : nums){
            if(arr[val]>1){
                return true;
            }
        }

        return false;
    }
};