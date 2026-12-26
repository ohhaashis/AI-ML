class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size() ;

        int lo = 0 , hi = n-1 ;

        while(lo<=hi){
            int mid = lo + (hi-lo)/2 ;

            int m = arr[mid] - (mid+1) ;
            if(m<k){
                lo = mid+1 ;
            }else{
                hi = mid-1 ;
            }
        } return k + lo;
    }
};