class Solution {
public:

    // mehod -1 

    // int calcPart(vector<int>& arr , int cap){
    //     int days = 1 , load = 0;
    //     int n = arr.size() ;

    //     for(int i = 0 ; i<n ; i++){
    //         if(load+arr[i] > cap){
    //             days++;
    //             load = arr[i];
    //         }else{
    //             load += arr[i];
    //         }
    //     } return days;
    // }
    // int shipWithinDays(vector<int>& arr, int days) {
    //     int n = arr.size() ;

    //     int lo = *max_element(arr.begin(),arr.end());
    //     int hi = accumulate(arr.begin(),arr.end(),0);

    //     for(int i = lo ; i<= hi ; i++){
    //         int daysReq = calcPart(arr,i);

    //         if(daysReq<=days){
    //             return i;
    //         }
    //     } return -1;
    // }

    // method -2 ( optimized )

    int calcPart(vector<int>& arr , int cap){
        int days = 1 , load = 0;
        int n = arr.size() ;

        for(int i = 0 ; i<n ; i++){
            if(load+arr[i] > cap){
                days++;
                load = arr[i];
            }else{
                load += arr[i];
            }
        } return days;
    }

    int shipWithinDays(vector<int>& arr, int days) {
        int n = arr.size() ;

        int lo = *max_element(arr.begin(),arr.end());
        int hi = accumulate(arr.begin(),arr.end(),0);

        while(lo<=hi){

            int mid = lo + (hi-lo)/2 ;

            int daysReq = calcPart(arr,mid);

            if(daysReq>days){
                lo = mid+1 ;
            }else{
                hi = mid - 1;
            }
        }
        return lo;
    }
};