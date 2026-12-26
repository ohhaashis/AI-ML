class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int lo = 0;
        int hi = n;
        
        int mid;
        if(target>nums[hi-1]) return hi;
        while(lo<=hi){
             mid = lo + (hi-lo)/2 ;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]<target){
                lo = mid + 1;
            }
            else if(nums[mid]>target){
                hi = mid - 1;
            }
        }return lo;
    }
};