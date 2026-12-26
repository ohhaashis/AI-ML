class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int m = arr.size() ;
        int n = arr[0].size() ;


        // for(const auto& row : arr){
        //     for(int ele : row){
        //         if(ele == target){
        //             return true;
        //         }
        //     }
        // }
        // return false;

        int lo = 0 , hi = m*n-1;

        while(lo<=hi){
            int mid = lo + (hi-lo)/2 ;

            int mid_val = arr[mid/n][mid%n];

            if(mid_val == target){
             return true;
            }else if(mid_val<target){
                lo = mid + 1;
            }else{
                hi = mid - 1;
            }
        } return false;
    }
};