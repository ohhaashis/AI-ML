class Solution {
public:

    bool Poss(const vector<int>& arr, int m, int k, int day){
        int bouqet = 0 , cnt = 0;

        for(int ele : arr ){
            if(ele<=day){
                cnt++;
                if(cnt==k){
                    bouqet++;
                    cnt = 0;
                }
            }else{
                cnt = 0;
            }
        } return bouqet >= m;
    }
    int minDays(vector<int>& arr, int m, int k) {
        int n = arr.size() ;


        if((long long)m*k>n) return -1;

        int lo = INT_MAX , hi = INT_MIN ;
        for( int ele : arr){
            lo = min(lo,ele);
            hi = max(hi,ele);
        }

        int ans = -1 ;

        while(lo<=hi){
            long long mid = lo + (hi-lo)/2 ;

            if(Poss(arr,m,k,mid)){
                ans = mid;
                hi = mid-1 ;
            }else{
                lo = mid + 1;
            }
        } return ans;
    }
};