class Solution {
public:
    int mySqrt(int x) {
       long long int lo = 0 ;
       long long  int hi = x;
        while(lo<=hi){
          long long  int mid = lo + (hi-lo)/2;
            if(mid*mid == x) return mid;
            else if(mid*mid>x) hi = mid - 1;
            else lo = mid+1;
        }return hi;
    }
};