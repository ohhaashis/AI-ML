class Solution {
public:

    int calcPart(vector<int>& nums , int k){
        int n = nums.size() ;
        int cnt = 0;

        for( int ele : nums){
            cnt += (ele + k - 1)/k ;
        }

        return cnt;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size() ;
        int lo = 1 , hi = INT_MIN ;
        for(int ele : nums){
            hi = max(hi,ele);
        }

        while(lo<=hi){
            int mid = lo + (hi-lo)/2 ;

            int tot = calcPart(nums,mid);

            if(tot<=threshold){
                hi = mid - 1;
            }else{
                lo = mid + 1;
            }
        }return lo;
    }
};