class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        // 1 => T.C = O(n)

        // int curr_min = INT_MAX;
        // for(int i = 0 ; i<n ; i++){
        //     curr_min = min(curr_min,nums[i]);
        // }
        // return curr_min;

        // 2 => T.C = O(log(n))

        int lo = 0, hi = n-1;
        int curr_min_val = INT_MAX;
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(nums[hi]<nums[mid]){
                lo = mid+1;
            }else if(nums[hi]>nums[mid]){
                hi = mid ;
            }else{
                return nums[mid];
            }
        }return -1;
    }
};