class Solution {
public:

long long calcTotalHrs(vector<int>& arr, long long hr) {
        long long totalH = 0;

        for (int ele : arr) {
            totalH += (ele + hr - 1) / hr; 
        }
        return totalH;
    }
    int minEatingSpeed(vector<int>& arr, int h) {
        int lo = 1 ;
        int hi = INT_MIN ;

        for(int ele : arr){
            hi = max(hi,ele);
        }

        while(lo<=hi){
            int mid = lo + (hi-lo)/2 ;

            long long toth = calcTotalHrs(arr,mid);

            if(toth<=h){
                hi = mid - 1;
            }else{
                lo = mid+1 ;
            }
        }
        return lo;
    }
};