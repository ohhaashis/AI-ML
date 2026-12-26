class Solution {
public:
    int countOdds(int low, int high) {
        int ans = 0;
        for(long long i = (long long)low ; i<=(long long)high ; i++ ){
            if(i%2==1){
                ans ++;
            }
        }
        return ans;
    }
};