class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        int ans = 0;
        int curr_sum = 0;
        for(int i  = 0 ; i<nums.size() ; i++){
            ans += nums[i];
            curr_sum += (i*nums[i]);
        }
        int result = curr_sum;

        for(int i = 1 ; i<nums.size(); i++){
            curr_sum = curr_sum + ans - nums.size()*nums[nums.size()-i];
            result = max(result,curr_sum);
        }return result;
    }
};