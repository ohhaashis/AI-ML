class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum_Max = INT_MIN;
     int cur_sum =0 ;
        for(int i=0; i<nums.size() ; i++){
            cur_sum +=nums[i];
            sum_Max = max(cur_sum,sum_Max);
            if(cur_sum<0) cur_sum =0;
        }
        return sum_Max;
    }
};