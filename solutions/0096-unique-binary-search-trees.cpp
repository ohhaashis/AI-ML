class Solution {
public:
    int numTrees(int n) {
        long long r = 1;
        //if(n==0 || n==1) return 1;
        for(int i = 0 ; i< n ; i++){
           r = r * 2 * (2 * i + 1) / (i + 2);
        }return r;
    }
};