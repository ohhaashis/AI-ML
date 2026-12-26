class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n = nums.size() ;
        int lo = 0 , hi = n-1 ;
        int i = 0, j = n-1 ;
        vector<int>ans(n,0);
        while(i<n){
            if(nums[i]<pivot){
                ans[lo] = nums[i];
                lo++;
            }
            if(nums[j]>pivot){
                ans[hi]=nums[j];
                hi--;
            }
            i++,j--;
        }
        while(lo<=hi){
            ans[lo]=pivot;
            lo++;
        }
        return ans;
    }
};