class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        // bool flag = true;
        // if(arr.size()==0) return false;
        // while(true){
        //     int i = start;
        //     if((i + arr[i])==0 || (i - arr[i])==0){
        //         return true;
        //         flag = false;
        //     }
            
        //     i = (i+arr[i])%arr.size();
        // }            
        //     return false;


        if(arr.size()==0 ) return false;
        if(start<0 || arr.size()<=start ) return false;
        if(arr[start]==0) return true;
        if(arr[start] == -1) return false;

        int i = arr[start];
        arr[start]=-1;

        return canReach(arr,start-i) || canReach(arr,start+i);
        }
};